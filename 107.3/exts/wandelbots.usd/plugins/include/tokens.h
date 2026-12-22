//
// Copyright 2016 Pixar
//
// Licensed under the Apache License, Version 2.0 (the "Apache License")
// with the following modification; you may not use this file except in
// compliance with the Apache License and the following modification to it:
// Section 6. Trademarks. is deleted and replaced with:
//
// 6. Trademarks. This License does not grant permission to use the trade
//    names, trademarks, service marks, or product names of the Licensor
//    and its affiliates, except as required to comply with Section 4(c) of
//    the License and to reproduce the content of the NOTICE file.
//
// You may obtain a copy of the Apache License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the Apache License with the above modification is
// distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY
// KIND, either express or implied. See the Apache License for the specific
// language governing permissions and limitations under the Apache License.
//
#ifndef WANDELBOTSNOVASCHEMA_TOKENS_H
#define WANDELBOTSNOVASCHEMA_TOKENS_H

/// \file wandelbotsNOVASchema/tokens.h

// XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX
// 
// This is an automatically generated file (by usdGenSchema.py).
// Do not hand-edit!
// 
// XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX

#include "pxr/pxr.h"
#include ".//api.h"
#include "pxr/base/tf/staticData.h"
#include "pxr/base/tf/token.h"
#include <vector>

PXR_NAMESPACE_OPEN_SCOPE


/// \class WandelbotsNOVASchemaTokensType
///
/// \link WandelbotsNOVASchemaTokens \endlink provides static, efficient
/// \link TfToken TfTokens\endlink for use in all public USD API.
///
/// These tokens are auto-generated from the module's schema, representing
/// property names, for when you need to fetch an attribute or relationship
/// directly by name, e.g. UsdPrim::GetAttribute(), in the most efficient
/// manner, and allow the compiler to verify that you spelled the name
/// correctly.
///
/// WandelbotsNOVASchemaTokens also contains all of the \em allowedTokens values
/// declared for schema builtin attributes of 'token' scene description type.
/// Use WandelbotsNOVASchemaTokens like so:
///
/// \code
///     gprim.GetMyTokenValuedAttr().Set(WandelbotsNOVASchemaTokens->allOf);
/// \endcode
struct WandelbotsNOVASchemaTokensType {
    WANDELBOTSNOVASCHEMA_API WandelbotsNOVASchemaTokensType();
    /// \brief "allOf"
    /// 
    /// Possible value for WandelbotsNOVASchemaCRIoCondition::GetOperatorAttr()
    const TfToken allOf;
    /// \brief "anyOf"
    /// 
    /// Possible value for WandelbotsNOVASchemaCRIoCondition::GetOperatorAttr()
    const TfToken anyOf;
    /// \brief "bool"
    /// 
    /// Fallback value for WandelbotsNOVASchemaCRIoCommand::GetValueTypeAttr(), Fallback value for WandelbotsNOVASchemaCRIoCondition::GetValueTypeAttr()
    const TfToken bool_;
    /// \brief "comparison"
    /// 
    /// Fallback value for WandelbotsNOVASchemaCRIoCondition::GetOperatorAttr()
    const TfToken comparison;
    /// \brief "controller"
    /// 
    /// Fallback value for WandelbotsNOVASchemaCRIoCommand::GetIoOriginAttr(), Fallback value for WandelbotsNOVASchemaCRIoCondition::GetIoOriginAttr()
    const TfToken controller;
    /// \brief "distance"
    /// 
    /// Fallback value for WandelbotsNOVASchemaCRAtTriggerAPI::GetMeasureAttr()
    const TfToken distance;
    /// \brief "equal"
    /// 
    /// Fallback value for WandelbotsNOVASchemaCRWaitForIoCommand::GetComparisonAttr(), Fallback value for WandelbotsNOVASchemaCRPauseOnIoCommand::GetComparisonAttr(), Fallback value for WandelbotsNOVASchemaCRIoCondition::GetComparisonAttr()
    const TfToken equal;
    /// \brief "next"
    /// 
    /// Fallback value for WandelbotsNOVASchemaCRAtTriggerAPI::GetReferenceAttr()
    const TfToken next;
    /// \brief "not"
    /// 
    /// Possible value for WandelbotsNOVASchemaCRIoCondition::GetOperatorAttr()
    const TfToken not_;
    /// \brief "off"
    /// 
    /// Possible value for WandelbotsNOVASchemaCRMotionSettingsAPI::GetCollisionFreeAttr()
    const TfToken off;
    /// \brief "on"
    /// 
    /// Possible value for WandelbotsNOVASchemaCRMotionSettingsAPI::GetCollisionFreeAttr()
    const TfToken on;
    /// \brief "previous"
    /// 
    /// Possible value for WandelbotsNOVASchemaCRAtTriggerAPI::GetReferenceAttr()
    const TfToken previous;
    /// \brief "wandelbots:nova:cr:atTrigger:distanceMillimeters"
    /// 
    /// WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken wandelbotsNovaCrAtTriggerDistanceMillimeters;
    /// \brief "wandelbots:nova:cr:atTrigger:measure"
    /// 
    /// WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken wandelbotsNovaCrAtTriggerMeasure;
    /// \brief "wandelbots:nova:cr:atTrigger:pathFraction"
    /// 
    /// WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken wandelbotsNovaCrAtTriggerPathFraction;
    /// \brief "wandelbots:nova:cr:atTrigger:reference"
    /// 
    /// WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken wandelbotsNovaCrAtTriggerReference;
    /// \brief "wandelbots:nova:cr:atTrigger:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken wandelbotsNovaCrAtTriggerSchemaVersion;
    /// \brief "wandelbots:nova:cr:atTrigger:timeSeconds"
    /// 
    /// WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken wandelbotsNovaCrAtTriggerTimeSeconds;
    /// \brief "wandelbots:nova:cr:command:boolValue"
    /// 
    /// WandelbotsNOVASchemaCRIoCommand
    const TfToken wandelbotsNovaCrCommandBoolValue;
    /// \brief "wandelbots:nova:cr:command:comparison"
    /// 
    /// WandelbotsNOVASchemaCRWaitForIoCommand, WandelbotsNOVASchemaCRPauseOnIoCommand
    const TfToken wandelbotsNovaCrCommandComparison;
    /// \brief "wandelbots:nova:cr:command:condition"
    /// 
    /// WandelbotsNOVASchemaCRWaitForIoCommand, WandelbotsNOVASchemaCRPauseOnIoCommand
    const TfToken wandelbotsNovaCrCommandCondition;
    /// \brief "wandelbots:nova:cr:command:durationSeconds"
    /// 
    /// WandelbotsNOVASchemaCRWaitCommand
    const TfToken wandelbotsNovaCrCommandDurationSeconds;
    /// \brief "wandelbots:nova:cr:command:floatValue"
    /// 
    /// WandelbotsNOVASchemaCRIoCommand
    const TfToken wandelbotsNovaCrCommandFloatValue;
    /// \brief "wandelbots:nova:cr:command:integerValue"
    /// 
    /// WandelbotsNOVASchemaCRIoCommand
    const TfToken wandelbotsNovaCrCommandIntegerValue;
    /// \brief "wandelbots:nova:cr:command:ioName"
    /// 
    /// WandelbotsNOVASchemaCRIoCommand
    const TfToken wandelbotsNovaCrCommandIoName;
    /// \brief "wandelbots:nova:cr:command:ioOrigin"
    /// 
    /// WandelbotsNOVASchemaCRIoCommand
    const TfToken wandelbotsNovaCrCommandIoOrigin;
    /// \brief "wandelbots:nova:cr:command:markerName"
    /// 
    /// WandelbotsNOVASchemaCRMarkerCommand
    const TfToken wandelbotsNovaCrCommandMarkerName;
    /// \brief "wandelbots:nova:cr:command:markerPayload"
    /// 
    /// WandelbotsNOVASchemaCRMarkerCommand
    const TfToken wandelbotsNovaCrCommandMarkerPayload;
    /// \brief "wandelbots:nova:cr:command:motionGroup"
    /// 
    /// WandelbotsNOVASchemaCRCommand
    const TfToken wandelbotsNovaCrCommandMotionGroup;
    /// \brief "wandelbots:nova:cr:command:motionType"
    /// 
    /// WandelbotsNOVASchemaCRMoveCommand
    const TfToken wandelbotsNovaCrCommandMotionType;
    /// \brief "wandelbots:nova:cr:commands"
    /// 
    /// WandelbotsNOVASchemaCommandRoutine
    const TfToken wandelbotsNovaCrCommands;
    /// \brief "wandelbots:nova:cr:command:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaCRCommand
    const TfToken wandelbotsNovaCrCommandSchemaVersion;
    /// \brief "wandelbots:nova:cr:command:target"
    /// 
    /// WandelbotsNOVASchemaCRMoveCommand
    const TfToken wandelbotsNovaCrCommandTarget;
    /// \brief "wandelbots:nova:cr:command:targetJointPositions"
    /// 
    /// WandelbotsNOVASchemaCRMoveCommand
    const TfToken wandelbotsNovaCrCommandTargetJointPositions;
    /// \brief "wandelbots:nova:cr:command:tcp"
    /// 
    /// WandelbotsNOVASchemaCRCommand
    const TfToken wandelbotsNovaCrCommandTcp;
    /// \brief "wandelbots:nova:cr:command:tcpIdentifier"
    /// 
    /// WandelbotsNOVASchemaCRCommand
    const TfToken wandelbotsNovaCrCommandTcpIdentifier;
    /// \brief "wandelbots:nova:cr:command:timeoutMilliseconds"
    /// 
    /// WandelbotsNOVASchemaCRWaitForIoCommand
    const TfToken wandelbotsNovaCrCommandTimeoutMilliseconds;
    /// \brief "wandelbots:nova:cr:command:valueType"
    /// 
    /// WandelbotsNOVASchemaCRIoCommand
    const TfToken wandelbotsNovaCrCommandValueType;
    /// \brief "wandelbots:nova:cr:command:via"
    /// 
    /// WandelbotsNOVASchemaCRMoveCommand
    const TfToken wandelbotsNovaCrCommandVia;
    /// \brief "wandelbots:nova:cr:command:viaPathParameters"
    /// 
    /// WandelbotsNOVASchemaCRMoveCommand
    const TfToken wandelbotsNovaCrCommandViaPathParameters;
    /// \brief "wandelbots:nova:cr:ioCondition:boolValue"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionBoolValue;
    /// \brief "wandelbots:nova:cr:ioCondition:comparison"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionComparison;
    /// \brief "wandelbots:nova:cr:ioCondition:floatValue"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionFloatValue;
    /// \brief "wandelbots:nova:cr:ioCondition:integerValue"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionIntegerValue;
    /// \brief "wandelbots:nova:cr:ioCondition:ioName"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionIoName;
    /// \brief "wandelbots:nova:cr:ioCondition:ioOrigin"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionIoOrigin;
    /// \brief "wandelbots:nova:cr:ioCondition:operator"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionOperator;
    /// \brief "wandelbots:nova:cr:ioCondition:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionSchemaVersion;
    /// \brief "wandelbots:nova:cr:ioCondition:valueType"
    /// 
    /// WandelbotsNOVASchemaCRIoCondition
    const TfToken wandelbotsNovaCrIoConditionValueType;
    /// \brief "wandelbots:nova:cr:motionGroup"
    /// 
    /// WandelbotsNOVASchemaCommandRoutine
    const TfToken wandelbotsNovaCrMotionGroup;
    /// \brief "wandelbots:nova:cr:motionSettings:blending"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsBlending;
    /// \brief "wandelbots:nova:cr:motionSettings:blendingMinimumVelocityPercent"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsBlendingMinimumVelocityPercent;
    /// \brief "wandelbots:nova:cr:motionSettings:blendingRadiusMillimeters"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsBlendingRadiusMillimeters;
    /// \brief "wandelbots:nova:cr:motionSettings:blendingZonePercent"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsBlendingZonePercent;
    /// \brief "wandelbots:nova:cr:motionSettings:collisionFree"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsCollisionFree;
    /// \brief "wandelbots:nova:cr:motionSettings:collisionFreeAlgorithm"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsCollisionFreeAlgorithm;
    /// \brief "wandelbots:nova:cr:motionSettings:jointAccelerationLimits"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsJointAccelerationLimits;
    /// \brief "wandelbots:nova:cr:motionSettings:jointVelocityLimits"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsJointVelocityLimits;
    /// \brief "wandelbots:nova:cr:motionSettings:jointVelocityScale"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsJointVelocityScale;
    /// \brief "wandelbots:nova:cr:motionSettings:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsSchemaVersion;
    /// \brief "wandelbots:nova:cr:motionSettings:tcpAccelerationMillimetersPerSecondSquared"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsTcpAccelerationMillimetersPerSecondSquared;
    /// \brief "wandelbots:nova:cr:motionSettings:tcpOrientationAccelerationRadiansPerSecondSquared"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsTcpOrientationAccelerationRadiansPerSecondSquared;
    /// \brief "wandelbots:nova:cr:motionSettings:tcpOrientationVelocityRadiansPerSecond"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsTcpOrientationVelocityRadiansPerSecond;
    /// \brief "wandelbots:nova:cr:motionSettings:tcpVelocityMillimetersPerSecond"
    /// 
    /// WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken wandelbotsNovaCrMotionSettingsTcpVelocityMillimetersPerSecond;
    /// \brief "wandelbots:nova:cr:name"
    /// 
    /// WandelbotsNOVASchemaCommandRoutine
    const TfToken wandelbotsNovaCrName;
    /// \brief "wandelbots:nova:cr:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaCommandRoutine
    const TfToken wandelbotsNovaCrSchemaVersion;
    /// \brief "wandelbots:nova:cr:tcp"
    /// 
    /// WandelbotsNOVASchemaCommandRoutine
    const TfToken wandelbotsNovaCrTcp;
    /// \brief "wandelbots:nova:cr:tcpIdentifier"
    /// 
    /// WandelbotsNOVASchemaCommandRoutine
    const TfToken wandelbotsNovaCrTcpIdentifier;
    /// \brief "wandelbots:nova:frame:identifier"
    /// 
    /// WandelbotsNOVASchemaFrame
    const TfToken wandelbotsNovaFrameIdentifier;
    /// \brief "wandelbots:nova:frame:name"
    /// 
    /// WandelbotsNOVASchemaFrame
    const TfToken wandelbotsNovaFrameName;
    /// \brief "wandelbots:nova:frame:referenceFrame"
    /// 
    /// WandelbotsNOVASchemaFrame
    const TfToken wandelbotsNovaFrameReferenceFrame;
    /// \brief "wandelbots:nova:frame:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaFrame
    const TfToken wandelbotsNovaFrameSchemaVersion;
    /// \brief "wandelbots:nova:ghostObject:sourceTcp"
    /// 
    /// WandelbotsNOVASchemaGhostObjectAPI
    const TfToken wandelbotsNovaGhostObjectSourceTcp;
    /// \brief "wandelbots:nova:motionGroup:cell"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupCell;
    /// \brief "wandelbots:nova:motionGroup:controller"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupController;
    /// \brief "wandelbots:nova:motionGroup:enabled"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupEnabled;
    /// \brief "wandelbots:nova:motionGroup:externalJointStream"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupExternalJointStream;
    /// \brief "wandelbots:nova:motionGroup:host"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupHost;
    /// \brief "wandelbots:nova:motionGroup:motionGroup"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupMotionGroup;
    /// \brief "wandelbots:nova:motionGroup:responseRate"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupResponseRate;
    /// \brief "wandelbots:nova:motionGroup:secure"
    /// 
    /// WandelbotsNOVASchemaMotionGroupAPI
    const TfToken wandelbotsNovaMotionGroupSecure;
    /// \brief "wandelbots:nova:pose:description"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseDescription;
    /// \brief "wandelbots:nova:poseLimits:approachAxis"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsApproachAxis;
    /// \brief "wandelbots:nova:poseLimits:basedOn"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsBasedOn;
    /// \brief "wandelbots:nova:poseLimits:radialDistanceLimitMillimeters"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsRadialDistanceLimitMillimeters;
    /// \brief "wandelbots:nova:poseLimits:reference"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsReference;
    /// \brief "wandelbots:nova:poseLimits:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsSchemaVersion;
    /// \brief "wandelbots:nova:poseLimits:swingLowerRadians"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsSwingLowerRadians;
    /// \brief "wandelbots:nova:poseLimits:swingUpperRadians"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsSwingUpperRadians;
    /// \brief "wandelbots:nova:poseLimits:translationLowerMillimeters"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsTranslationLowerMillimeters;
    /// \brief "wandelbots:nova:poseLimits:translationUpperMillimeters"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsTranslationUpperMillimeters;
    /// \brief "wandelbots:nova:poseLimits:twistLowerRadians"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsTwistLowerRadians;
    /// \brief "wandelbots:nova:poseLimits:twistUpperRadians"
    /// 
    /// WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken wandelbotsNovaPoseLimitsTwistUpperRadians;
    /// \brief "wandelbots:nova:pose:motionGroup"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseMotionGroup;
    /// \brief "wandelbots:nova:pose:name"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseName;
    /// \brief "wandelbots:nova:pose:preferredElbowBranch"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPosePreferredElbowBranch;
    /// \brief "wandelbots:nova:pose:preferredJointPositions"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPosePreferredJointPositions;
    /// \brief "wandelbots:nova:pose:preferredShoulderBranch"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPosePreferredShoulderBranch;
    /// \brief "wandelbots:nova:pose:preferredWristBranch"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPosePreferredWristBranch;
    /// \brief "wandelbots:nova:pose:referenceFrame"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseReferenceFrame;
    /// \brief "wandelbots:nova:pose:schemaVersion"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseSchemaVersion;
    /// \brief "wandelbots:nova:pose:tcp"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseTcp;
    /// \brief "wandelbots:nova:pose:tcpIdentifier"
    /// 
    /// WandelbotsNOVASchemaPoseAPI
    const TfToken wandelbotsNovaPoseTcpIdentifier;
    /// \brief "wandelbots:nova:tool:linkBody"
    /// 
    /// WandelbotsNOVASchemaToolAPI
    const TfToken wandelbotsNovaToolLinkBody;
    /// \brief "X"
    /// 
    /// Possible value for WandelbotsNOVASchemaPoseLimitsAPI::GetApproachAxisAttr()
    const TfToken X;
    /// \brief "Y"
    /// 
    /// Possible value for WandelbotsNOVASchemaPoseLimitsAPI::GetApproachAxisAttr()
    const TfToken Y;
    /// \brief "Z"
    /// 
    /// Fallback value for WandelbotsNOVASchemaPoseLimitsAPI::GetApproachAxisAttr()
    const TfToken Z;
    /// \brief "GhostObjectAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaGhostObjectAPI
    const TfToken GhostObjectAPI;
    /// \brief "MotionGroupAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaMotionGroupAPI
    const TfToken MotionGroupAPI;
    /// \brief "ToolAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaToolAPI
    const TfToken ToolAPI;
    /// \brief "ToolCenterPoint"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaToolCenterPoint
    const TfToken ToolCenterPoint;
    /// \brief "WandelbotsNOVACommandRoutine"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCommandRoutine
    const TfToken WandelbotsNOVACommandRoutine;
    /// \brief "WandelbotsNOVACRAtTriggerAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRAtTriggerAPI
    const TfToken WandelbotsNOVACRAtTriggerAPI;
    /// \brief "WandelbotsNOVACRCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRCommand
    const TfToken WandelbotsNOVACRCommand;
    /// \brief "WandelbotsNOVACRIoCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRIoCommand
    const TfToken WandelbotsNOVACRIoCommand;
    /// \brief "WandelbotsNOVACRIoCondition"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRIoCondition
    const TfToken WandelbotsNOVACRIoCondition;
    /// \brief "WandelbotsNOVACRMarkerCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRMarkerCommand
    const TfToken WandelbotsNOVACRMarkerCommand;
    /// \brief "WandelbotsNOVACRMotionSettingsAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRMotionSettingsAPI
    const TfToken WandelbotsNOVACRMotionSettingsAPI;
    /// \brief "WandelbotsNOVACRMoveCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRMoveCommand
    const TfToken WandelbotsNOVACRMoveCommand;
    /// \brief "WandelbotsNOVACRPauseOnIoCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRPauseOnIoCommand
    const TfToken WandelbotsNOVACRPauseOnIoCommand;
    /// \brief "WandelbotsNOVACRSetIoCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRSetIoCommand
    const TfToken WandelbotsNOVACRSetIoCommand;
    /// \brief "WandelbotsNOVACRWaitCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRWaitCommand
    const TfToken WandelbotsNOVACRWaitCommand;
    /// \brief "WandelbotsNOVACRWaitForIoCommand"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaCRWaitForIoCommand
    const TfToken WandelbotsNOVACRWaitForIoCommand;
    /// \brief "WandelbotsNOVAFrame"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaFrame
    const TfToken WandelbotsNOVAFrame;
    /// \brief "WandelbotsNOVAPoseAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaPoseAPI
    const TfToken WandelbotsNOVAPoseAPI;
    /// \brief "WandelbotsNOVAPoseLimitsAPI"
    /// 
    /// Schema identifer and family for WandelbotsNOVASchemaPoseLimitsAPI
    const TfToken WandelbotsNOVAPoseLimitsAPI;
    /// A vector of all of the tokens listed above.
    const std::vector<TfToken> allTokens;
};

/// \var WandelbotsNOVASchemaTokens
///
/// A global variable with static, efficient \link TfToken TfTokens\endlink
/// for use in all public USD API.  \sa WandelbotsNOVASchemaTokensType
extern WANDELBOTSNOVASCHEMA_API TfStaticData<WandelbotsNOVASchemaTokensType> WandelbotsNOVASchemaTokens;

PXR_NAMESPACE_CLOSE_SCOPE

#endif
