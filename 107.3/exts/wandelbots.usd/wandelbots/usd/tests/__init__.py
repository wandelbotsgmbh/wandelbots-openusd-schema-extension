import omni.kit.test
import wandelbotsNOVASchema as schema
import wandelbots.usd as module_schema
from pxr import Gf, Usd
from pxr import UsdGeom


def _getSchemaPropertyName(schema, name):
    if Usd.SchemaRegistry().IsMultipleApplyAPISchema(schema):
        # prop.name becomes `prefix:__INSTANCE_NAME__:name`
        tokens = name.split(":", maxsplit=2)
        return tokens[2]
    else:
        return name

def getSchemaPrimDef(schema):
    isApi = Usd.SchemaRegistry().IsAppliedAPISchema(schema)
    schemaToken = Usd.SchemaRegistry().GetAPISchemaTypeName(schema) if isApi else Usd.SchemaRegistry().GetConcreteSchemaTypeName(schema)
    return Usd.SchemaRegistry().FindAppliedAPIPrimDefinition(schemaToken) if isApi else Usd.SchemaRegistry().FindConcretePrimDefinition(schemaToken)


def _getSchemaRegistryProperties(schema):
    primDef = getSchemaPrimDef(schema)
    return [primDef.GetSchemaPropertySpec(x) for x in primDef.GetPropertyNames()]

def getSchemaPropertyNames(schema):
    return [_getSchemaPropertyName(schema, prop.name) for prop in _getSchemaRegistryProperties(schema)]

class SchemaLoadedTest(omni.kit.test.AsyncTestCase):
    async def setUp(self):
        pass

    async def tearDown(self):
        pass

    def test_ghost_object_loaded(self):
        assert("GhostObjectAPI" in dir(schema))
        assert("GhostObjectAPI" in dir(module_schema))

    def test_ghost_object_api_has_properties(self):
        actual_list = getSchemaPropertyNames(schema.GhostObjectAPI)
        assert("wandelbots:nova:ghostObject:sourceTcp" in actual_list)

    def test_tool_api_loaded(self):
        assert("ToolAPI" in dir(schema))
        assert("ToolAPI" in dir(module_schema))

    def test_tool_api_has_properties(self):
        actual_list = getSchemaPropertyNames(schema.ToolAPI)
        assert("wandelbots:nova:tool:linkBody" in actual_list)

    def test_motion_group_api_loaded(self):
        assert("MotionGroupAPI" in dir(schema))
        assert("MotionGroupAPI" in dir(module_schema))

    def test_motion_group_api_has_properties(self):
        actual_list = getSchemaPropertyNames(schema.MotionGroupAPI)
        assert("wandelbots:nova:motionGroup:enabled" in actual_list)
        assert("wandelbots:nova:motionGroup:host" in actual_list)
        assert("wandelbots:nova:motionGroup:secure" in actual_list)
        assert("wandelbots:nova:motionGroup:cell" in actual_list)
        assert("wandelbots:nova:motionGroup:motionGroup" in actual_list)
        assert("wandelbots:nova:motionGroup:controller" in actual_list)
        assert("wandelbots:nova:motionGroup:externalJointStream" in actual_list)
        assert("wandelbots:nova:motionGroup:responseRate" in actual_list)

    def test_tool_center_point_loaded(self):
        assert("ToolCenterPoint" in dir(schema))
        assert("ToolCenterPoint" in dir(module_schema))

    def test_new_classes_loaded(self):
        for name in ("PoseAPI", "PoseLimitsAPI", "Frame", "CommandRoutine", "CRCommand", "CRMotionSettingsAPI",
                     "CRMoveCommand", "CRIoCommand", "CRSetIoCommand", "CRWaitForIoCommand",
                     "CRPauseOnIoCommand", "CRIoCondition", "CRAtTriggerAPI", "CRWaitCommand",
                     "CRMarkerCommand"):
            assert(name in dir(schema))
            assert(name in dir(module_schema))

    def test_pose_api_has_properties(self):
        actual_list = getSchemaPropertyNames(schema.PoseAPI)
        assert("wandelbots:nova:pose:referenceFrame" in actual_list)
        assert("wandelbots:nova:pose:tcp" in actual_list)
        assert("wandelbots:nova:pose:preferredJointPositions" in actual_list)
        assert("wandelbots:nova:pose:tcpIdentifier" in actual_list)
        assert("wandelbots:nova:pose:preferredShoulderBranch" in actual_list)

    def test_command_has_properties(self):
        actual_list = getSchemaPropertyNames(schema.CRMoveCommand)
        assert("wandelbots:nova:cr:command:motionType" in actual_list)
        assert("wandelbots:nova:cr:command:target" in actual_list)
        assert("wandelbots:nova:cr:command:via" in actual_list)
        assert("wandelbots:nova:cr:command:schemaVersion" in actual_list)
        actual_list = getSchemaPropertyNames(schema.CRWaitForIoCommand)
        assert("wandelbots:nova:cr:command:ioName" in actual_list)
        assert("wandelbots:nova:cr:command:comparison" in actual_list)
        assert("wandelbots:nova:cr:command:valueType" in actual_list)
        assert("wandelbots:nova:cr:command:timeoutMilliseconds" in actual_list)

    def test_motion_settings_api_has_properties(self):
        actual_list = getSchemaPropertyNames(schema.CRMotionSettingsAPI)
        assert("wandelbots:nova:cr:motionSettings:tcpVelocityMillimetersPerSecond" in actual_list)
        assert("wandelbots:nova:cr:motionSettings:jointVelocityLimits" in actual_list)
        assert("wandelbots:nova:cr:motionSettings:jointVelocityScale" in actual_list)

    def test_new_type_names_carry_the_library_prefix(self):
        stage = Usd.Stage.CreateInMemory()
        routine = schema.CommandRoutine.Define(stage, "/Routine")
        assert(routine.GetPrim().GetTypeName() == "WandelbotsNOVACommandRoutine")
        schema.PoseAPI.Apply(routine.GetPrim())
        assert("WandelbotsNOVAPoseAPI" in routine.GetPrim().GetAppliedSchemas())

    def test_released_type_names_stay(self):
        stage = Usd.Stage.CreateInMemory()
        prim = UsdGeom.Xform.Define(stage, "/Robot").GetPrim()
        for name in ("MotionGroupAPI", "ToolAPI", "GhostObjectAPI"):
            getattr(schema, name).Apply(prim)
            assert(name in prim.GetAppliedSchemas())
            assert(prim.HasAPI(getattr(schema, name)))
        tcp = schema.ToolCenterPoint.Define(stage, "/Robot/Tcp")
        assert(tcp.GetPrim().GetTypeName() == "ToolCenterPoint")

    def test_pose_limits_are_free_until_authored(self):
        stage = Usd.Stage.CreateInMemory()
        xform = UsdGeom.Xform.Define(stage, "/Pose")
        limits = schema.PoseLimitsAPI.Apply(xform.GetPrim())
        assert("WandelbotsNOVAPoseLimitsAPI" in xform.GetPrim().GetAppliedSchemas())
        assert(limits.GetApproachAxisAttr().Get() == "Z")
        assert(limits.GetTwistUpperRadiansAttr().Get() == float("inf"))
        assert(limits.GetSwingUpperRadiansAttr().Get() == Gf.Vec2d(float("inf"), float("inf")))
        limits.CreateRadialDistanceLimitMillimetersAttr(0.0)
        assert(limits.GetRadialDistanceLimitMillimetersAttr().Get() == 0.0)

    def test_apply_and_define_on_stage(self):
        stage = Usd.Stage.CreateInMemory()
        xform = UsdGeom.Xform.Define(stage, "/Pose")
        schema.PoseAPI.Apply(xform.GetPrim())
        assert(xform.GetPrim().HasAPI(schema.PoseAPI))
        assert(xform.GetPrim().GetAttribute("wandelbots:nova:pose:schemaVersion").Get() == 0)
        routine = schema.CommandRoutine.Define(stage, "/Routine")
        schema.CRMotionSettingsAPI.Apply(routine.GetPrim())
        command = schema.CRMoveCommand.Define(stage, "/Routine/Command_0010")
        command.GetMotionTypeAttr().Set("linear")
        command.GetTargetRel().AddTarget(xform.GetPath())
        io = schema.CRSetIoCommand.Define(stage, "/Routine/Command_0020")
        io.GetIoNameAttr().Set("tool_start")
        io.GetValueTypeAttr().Set("bool")
        io.GetBoolValueAttr().Set(True)
        routine.GetCommandsRel().SetTargets([command.GetPath(), io.GetPath()])
        assert(command.GetTargetRel().GetTargets() == [xform.GetPath()])
        assert(routine.GetPrim().HasAPI(schema.CRMotionSettingsAPI))
        assert(command.GetPrim().IsA(schema.CRCommand))
        assert(io.GetPrim().IsA(schema.CRCommand))
        assert(io.GetPrim().IsA(schema.CRIoCommand))
        tcp = schema.ToolCenterPoint.Define(stage, "/Tcp")
        assert(tcp.GetPrim().IsA(schema.Frame))
