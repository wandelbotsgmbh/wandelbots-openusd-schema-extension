# Overview

Schemas for NOVA related USD objects. The prim type and applied schema names come from
the usda class name and share one global registry with every other schema plugin. So the
new classes carry the prefix `WandelbotsNOVA` in their type name (`def WandelbotsNOVAFrame`,
`apiSchemas = ["WandelbotsNOVAPoseAPI"]`). The library prefix `WandelbotsNOVASchema` only
names the generated C++ classes (`WandelbotsNOVASchemaFrame`); it differs from the type
prefix because USD 24.05 (Kit 107.3) cannot load a schema whose type name equals its C++
class name. `className` gives the Python name (`Frame`). `MotionGroupAPI`, `ToolAPI`, `GhostObjectAPI` and `ToolCenterPoint`
were released without it and keep their names, because renaming a type breaks every stage
that uses it. Names use no abbreviations except NOVA, TCP and IO, and units are part of
the attribute name (`Millimeters`, `Radians`, `Degrees`, `Seconds`, `Percent`), except
for per-joint arrays (rule 6).

## Design rules

1. Model concepts, not the NOVA wire format. The mapping to NOVA (datasets, revisions,
   metadata, kinematic configuration) lives in the exporters of the consuming extensions.
2. Use USD structure: hierarchy, ordered relationships, applied API schemas.
3. Keep the core small and extend it with typed subclasses (new command types) and applied API schemas. Domain and customer data goes
   to codeless schemas in the consuming extension until a second consumer needs it.
4. Use open tokens (no `allowedTokens`) where the set will grow.
5. No sync or app state in the schema.
6. No abbreviations except NOVA, TCP and IO; units are written out (`Millimeters`,
   `Radians`, `Seconds`, `MillimetersPerSecond`). Write `Identifier`, never `Id`. New type
   names start with `WandelbotsNOVA`. Per-joint arrays carry no unit in the name: a value
   is in radians for a revolute joint and in millimeters for a linear joint.
7. Writers always author values, except where a value is left out on purpose so it is
   read from somewhere else (`PoseLimitsAPI` with `basedOn`, a command's `motionGroup`).
   Each new class has a uniform int `schemaVersion`; writers author 1, and the fallback 0
   means not authored. It counts additive revisions only. A change that breaks stages
   gets a new type name (USD schema family versioning), never a new meaning under the
   old name.
8. "Not set" is a negative number for a quantity that cannot be negative, an empty array
   or an empty token; limits that can be free use infinity.

## Classes

The table leaves out the `WandelbotsNOVA` prefix of the type names. Everything that belongs
to a command routine carries `CR` in its type name and `cr` in its attributes
(`WandelbotsNOVACRMoveCommand`, `wandelbots:nova:cr:command:motionType`); the routine itself is
`WandelbotsNOVACommandRoutine` with `wandelbots:nova:cr:name`.

| Schema | Kind | Use |
|---|---|---|
| `Frame` | typed, Xformable | a named frame: `name`, optional NOVA `identifier`, `referenceFrame` |
| `ToolCenterPoint` | typed, `Frame` | a TCP; its `identifier` is the NOVA TCP name, and the prim name stands for it on stages written before `identifier` existed (released type name, no prefix) |
| `PoseAPI` | single apply API | marks an Xformable as a TCP target pose: `name`, `description`, `tcp` or `tcpIdentifier`, `motionGroup`, `referenceFrame`, `preferredJointPositions` and the preferred shoulder, elbow and wrist branch |
| `PoseLimitsAPI` | single apply API | how far a pose may differ from a `reference` (default: the pose itself): translation box, radial distance from the approach axis, swing range per axis and twist range around `approachAxis`; `basedOn` reads unauthored values from a preset; not authored = free |
| `CommandRoutine` | typed, Typed | `name`, ordered `commands` (run order), `motionGroup`, `tcp` or `tcpIdentifier` |
| `CRCommand` | abstract, Typed | base of all commands: `schemaVersion`, and `motionGroup`, `tcp` or `tcpIdentifier` to override the routine's for one command |
| `CRMoveCommand` | typed, `CRCommand` | open `motionType` token (jointPointToPoint, cartesianPointToPoint, linear, circular, spline), `target`, `via` with `viaPathParameters`, `targetJointPositions` |
| `CRIoCommand` | abstract, `CRCommand` | `ioName`, `ioOrigin`, `valueType` (bool, integer, float) and one typed value attribute per type |
| `CRSetIoCommand` | typed, `CRIoCommand` | sets the IO |
| `CRWaitForIoCommand` | typed, `CRIoCommand` | open `comparison` token or a `condition` tree, `timeoutMilliseconds` |
| `CRPauseOnIoCommand` | typed, `CRIoCommand` | open `comparison` token or a `condition` tree |
| `CRIoCondition` | typed, Typed | a node of an IO condition tree: `operator` comparison, allOf, anyOf or not; the operands are its IoCondition children |
| `CRWaitCommand` | typed, `CRCommand` | `durationSeconds` |
| `CRMarkerCommand` | typed, `CRCommand` | free-text `markerName` (empty = the prim name) and a JSON `markerPayload` |
| `CRAtTriggerAPI` | single apply API | fires an IO or marker command at a distance, path fraction or time along the previous or next motion |
| `CRMotionSettingsAPI` | single apply API | blending type with radius and percentages, TCP and TCP orientation limits, per-joint velocity and acceleration limits, joint velocity scale, collision-free flag and algorithm (negative or empty = not set) on a `CRMoveCommand`; on a routine it is the default for its moves |

`MotionGroupAPI`, `ToolAPI` and `GhostObjectAPI` are older and unchanged, except that
`GhostObjectAPI.sourceTcp` is deprecated in favour of `wandelbots:nova:pose:tcp`.

### referenceFrame

The `referenceFrame` of a `Frame` or of a `PoseAPI` prim is the frame it is placed in for
export. Authored with a target: that prim. It can be any Xformable, such as a workpiece
Xform; a Frame only adds a name and a NOVA identifier. The same holds for the `target` and
`via` of a `CRMoveCommand`. Authored without targets: the world. Not
authored: the nearest `Frame` ancestor in the prim hierarchy, or the world if there is none.

`CommandRoutine` and `CRCommand` inherit `Typed`: a routine is a logical list without a
transform. Each NOVA command kind is its own typed subclass of `CRCommand`, so a prim says
what it is and carries only its own attributes; a consumer can define further command
types as subclasses in its own (codeless) schema. Command prims are children of the routine (`Command_0010`, ...); the ordered
`commands` relationship decides the order, not the prim names.

### PoseLimitsAPI

Limits say how far a pose may differ from its reference. What happens outside them
(clamp, reject, search) is up to the tool that reads them.

**Reference.** The limits are measured on the offset: the pose expressed in the frame of
the prim `reference` points to. With Gf matrices:
`poseMatrix * referenceMatrix.GetInverse()`.

| `reference` | Zero of the limits | Use |
|---|---|---|
| authored | that prim, for example the pose from CAD | a taught pose cannot drift |
| not authored | the pose itself | a planner may move the pose within the limits |

**Limits.** A pose is inside when every limit holds. A limit that is not authored is
free; 0, or equal lower and upper values, locks it.

| Limit | Attributes | Meaning |
|---|---|---|
| Box | `translationLowerMillimeters`, `translationUpperMillimeters` | offset along X, Y, Z of the reference frame |
| Radial | `radialDistanceLimitMillimeters` | distance of the offset from the approach axis line |
| Swing | `swingLowerRadians`, `swingUpperRadians` | lean of the approach axis towards each swing axis |
| Twist | `twistLowerRadians`, `twistUpperRadians` | rotation about the approach axis |

**Rotation.** With approach axis `a`, swing axes `u` and `v`, and offset rotation `R`:

1. The swing axes are the next two axes after `a` in cyclic order
   (X: Y, Z; Y: Z, X; Z: X, Y).
2. The twist is applied first, about `a`. The swing then leans the axis: it is the
   shortest rotation from `a` to `R(a)`.
3. Lean angle: `theta` = angle between `a` and `R(a)`.
   Direction: `phi = atan2(R(a) . v, R(a) . u)`.
4. Swing components: `theta * cos(phi)` towards `u`, `theta * sin(phi)` towards `v`.
5. A positive component uses the upper limit, a negative one the size of the lower limit.
   The swing is inside when the sum of `(component / limit)^2` is at most 1.
   A component of 0 is always inside.
6. The twist is measured in (-pi, pi]. It is inside when it, or it plus or minus a full
   turn, lies between lower and upper. A range across pi has an upper value above pi.
7. At `theta = pi` lean direction and twist are undefined: the pose is outside as soon
   as any swing or twist limit is finite.

`pytests/pose_limits_reference.py` implements these rules in plain pxr; a consumer can
copy it, and its tests pin the edge cases.

**Presets.** `basedOn` names a prim with `PoseLimitsAPI` and no `PoseAPI`. A value not
authored on the pose is read from it, and from its own `basedOn` in turn. Which preset
a domain object uses (for example by process type) stays in the consuming extension.

A pose has one set of limits. Alternative regions or limits per tool would come as a
separate multiple-apply schema, not as a change of this one.

| Example | Limits |
|---|---|
| Joining point: leans 3 degrees, spins freely, moves only along its axis | swing -0.052 to 0.052, radial 0 |
| Pick with tolerance, round part | box of 5 mm in X and Y, twist free |
| Seam point | box free along the seam axis, everything else locked |

### NOVA mapping

The exporter in the consuming extension owns the mapping to NOVA: dataset and revision
handling, pose and frame identifiers, millimeter and rotation vector conversion,
metadata, and the pose, joint position and local references of commands. The schema
stays free of it.

A TCP is named by the `tcp` relationship to a `ToolCenterPoint`, or by `tcpIdentifier`
(the NOVA TCP name) when the TCP has no prim on the stage, for example a TCP added on a
virtual controller.

### What the core leaves to consumers

These stay in the consuming extension until a second consumer needs them: the routine's
collision setup and payload, torque limits, cycle time, the axis ranges (turns) of the
kinematic configuration, jerk limits, direction constraints, intent and metadata of
commands, and the state of a published dataset.

See `examples/minimal_routine.usda` and `examples/minimal_routine.py` in the repository.
