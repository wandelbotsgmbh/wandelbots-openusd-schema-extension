# Changelog

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/).

## [Unreleased]
- feat: `PoseLimitsAPI`: how far a pose may differ from a reference pose (translation box, radial distance, swing and twist around an approach axis), with presets through `basedOn`.
- feat: `Frame` (typed, Xformable, with `referenceFrame`), `PoseAPI`, `CommandRoutine`, the abstract `CRCommand` with `CRMoveCommand`, the abstract `CRIoCommand` with `CRSetIoCommand`, `CRWaitForIoCommand` and `CRPauseOnIoCommand`, `CRIoCondition`, `CRWaitCommand`, `CRMarkerCommand`, `CRAtTriggerAPI` and `CRMotionSettingsAPI`. Their type names start with `WandelbotsNOVA`; the Python classes do not.
- feat: a command can override the routine's `motionGroup` and TCP; `motionType` has defined values (jointPointToPoint, cartesianPointToPoint, linear, circular, spline); `CRMotionSettingsAPI` has `collisionFreeAlgorithm`.
- fix: the C++ library prefix is `WandelbotsNOVASchema`, so the new type names (`WandelbotsNOVA...`) load in Kit 107.3. The Python names and the released type names stay. The C++ class names of the released types change with it (`WandelbotsNOVAToolAPI` is now `WandelbotsNOVASchemaToolAPI`): code or stages that name a schema by its C++ class name must use the type name (`ToolAPI`) or the Python class.
- feat: `ToolCenterPoint` is a `Frame`; its `identifier` is the NOVA TCP name.
- docs: `GhostObjectAPI` shows tool geometry for a pose, `sourceTcp` is deprecated in favour of `wandelbots:nova:pose:tcp`; the `ToolAPI` doc no longer repeats the motion group text.
- fix: the duplicate `enabled` attribute of `MotionGroupAPI` is removed.

## [0.1.0] - 2025-06-07
- Initial version of basic python extension template
