from pxr import Plug
import os

pluginsRoot = os.path.join(os.path.dirname(__file__), "../../plugins")
wandelbotsNOVASchemaPath = os.path.join(pluginsRoot, "resources")

Plug.Registry().RegisterPlugins(wandelbotsNOVASchemaPath)

from wandelbotsNOVASchema import (
    CRAtTriggerAPI,
    CRCommand,
    CommandRoutine,
    Frame,
    GhostObjectAPI,
    CRIoCommand,
    CRIoCondition,
    CRMarkerCommand,
    MotionGroupAPI,
    CRMotionSettingsAPI,
    CRMoveCommand,
    CRPauseOnIoCommand,
    PoseAPI,
    PoseLimitsAPI,
    CRSetIoCommand,
    ToolAPI,
    ToolCenterPoint,
    CRWaitCommand,
    CRWaitForIoCommand,
)

__all__ = [
    "CRAtTriggerAPI",
    "CRCommand",
    "CommandRoutine",
    "Frame",
    "GhostObjectAPI",
    "CRIoCommand",
    "CRIoCondition",
    "CRMarkerCommand",
    "MotionGroupAPI",
    "CRMotionSettingsAPI",
    "CRMoveCommand",
    "CRPauseOnIoCommand",
    "PoseAPI",
    "PoseLimitsAPI",
    "CRSetIoCommand",
    "ToolAPI",
    "ToolCenterPoint",
    "CRWaitCommand",
    "CRWaitForIoCommand",
]
