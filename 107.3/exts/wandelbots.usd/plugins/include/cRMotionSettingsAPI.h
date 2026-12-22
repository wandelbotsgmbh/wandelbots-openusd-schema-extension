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
#ifndef WANDELBOTSNOVASCHEMA_GENERATED_CRMOTIONSETTINGSAPI_H
#define WANDELBOTSNOVASCHEMA_GENERATED_CRMOTIONSETTINGSAPI_H

/// \file wandelbotsNOVASchema/cRMotionSettingsAPI.h

#include "pxr/pxr.h"
#include ".//api.h"
#include "pxr/usd/usd/apiSchemaBase.h"
#include "pxr/usd/usd/prim.h"
#include "pxr/usd/usd/stage.h"
#include ".//tokens.h"

#include "pxr/base/vt/value.h"

#include "pxr/base/gf/vec3d.h"
#include "pxr/base/gf/vec3f.h"
#include "pxr/base/gf/matrix4d.h"

#include "pxr/base/tf/token.h"
#include "pxr/base/tf/type.h"

PXR_NAMESPACE_OPEN_SCOPE

class SdfAssetPath;

// -------------------------------------------------------------------------- //
// WANDELBOTSNOVACRMOTIONSETTINGSAPI                                          //
// -------------------------------------------------------------------------- //

/// \class WandelbotsNOVASchemaCRMotionSettingsAPI
///
/// Motion settings of a MoveCommand. Applied to a CommandRoutine it is the default for its moves. The two combine per attribute: a value that is not set on the move (negative, empty) is read from the routine.
///
/// For any described attribute \em Fallback \em Value or \em Allowed \em Values below
/// that are text/tokens, the actual token is published and defined in \ref WandelbotsNOVASchemaTokens.
/// So to set an attribute to the value "rightHanded", use WandelbotsNOVASchemaTokens->rightHanded
/// as the value.
///
class WandelbotsNOVASchemaCRMotionSettingsAPI : public UsdAPISchemaBase
{
public:
    /// Compile time constant representing what kind of schema this class is.
    ///
    /// \sa UsdSchemaKind
    static const UsdSchemaKind schemaKind = UsdSchemaKind::SingleApplyAPI;

    /// Construct a WandelbotsNOVASchemaCRMotionSettingsAPI on UsdPrim \p prim .
    /// Equivalent to WandelbotsNOVASchemaCRMotionSettingsAPI::Get(prim.GetStage(), prim.GetPath())
    /// for a \em valid \p prim, but will not immediately throw an error for
    /// an invalid \p prim
    explicit WandelbotsNOVASchemaCRMotionSettingsAPI(const UsdPrim& prim=UsdPrim())
        : UsdAPISchemaBase(prim)
    {
    }

    /// Construct a WandelbotsNOVASchemaCRMotionSettingsAPI on the prim held by \p schemaObj .
    /// Should be preferred over WandelbotsNOVASchemaCRMotionSettingsAPI(schemaObj.GetPrim()),
    /// as it preserves SchemaBase state.
    explicit WandelbotsNOVASchemaCRMotionSettingsAPI(const UsdSchemaBase& schemaObj)
        : UsdAPISchemaBase(schemaObj)
    {
    }

    /// Destructor.
    WANDELBOTSNOVASCHEMA_API
    virtual ~WandelbotsNOVASchemaCRMotionSettingsAPI();

    /// Return a vector of names of all pre-declared attributes for this schema
    /// class and all its ancestor classes.  Does not include attributes that
    /// may be authored by custom/extended methods of the schemas involved.
    WANDELBOTSNOVASCHEMA_API
    static const TfTokenVector &
    GetSchemaAttributeNames(bool includeInherited=true);

    /// Return a WandelbotsNOVASchemaCRMotionSettingsAPI holding the prim adhering to this
    /// schema at \p path on \p stage.  If no prim exists at \p path on
    /// \p stage, or if the prim at that path does not adhere to this schema,
    /// return an invalid schema object.  This is shorthand for the following:
    ///
    /// \code
    /// WandelbotsNOVASchemaCRMotionSettingsAPI(stage->GetPrimAtPath(path));
    /// \endcode
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaCRMotionSettingsAPI
    Get(const UsdStagePtr &stage, const SdfPath &path);


    /// Returns true if this <b>single-apply</b> API schema can be applied to 
    /// the given \p prim. If this schema can not be a applied to the prim, 
    /// this returns false and, if provided, populates \p whyNot with the 
    /// reason it can not be applied.
    /// 
    /// Note that if CanApply returns false, that does not necessarily imply
    /// that calling Apply will fail. Callers are expected to call CanApply
    /// before calling Apply if they want to ensure that it is valid to 
    /// apply a schema.
    /// 
    /// \sa UsdPrim::GetAppliedSchemas()
    /// \sa UsdPrim::HasAPI()
    /// \sa UsdPrim::CanApplyAPI()
    /// \sa UsdPrim::ApplyAPI()
    /// \sa UsdPrim::RemoveAPI()
    ///
    WANDELBOTSNOVASCHEMA_API
    static bool 
    CanApply(const UsdPrim &prim, std::string *whyNot=nullptr);

    /// Applies this <b>single-apply</b> API schema to the given \p prim.
    /// This information is stored by adding "WandelbotsNOVACRMotionSettingsAPI" to the 
    /// token-valued, listOp metadata \em apiSchemas on the prim.
    /// 
    /// \return A valid WandelbotsNOVASchemaCRMotionSettingsAPI object is returned upon success. 
    /// An invalid (or empty) WandelbotsNOVASchemaCRMotionSettingsAPI object is returned upon 
    /// failure. See \ref UsdPrim::ApplyAPI() for conditions 
    /// resulting in failure. 
    /// 
    /// \sa UsdPrim::GetAppliedSchemas()
    /// \sa UsdPrim::HasAPI()
    /// \sa UsdPrim::CanApplyAPI()
    /// \sa UsdPrim::ApplyAPI()
    /// \sa UsdPrim::RemoveAPI()
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaCRMotionSettingsAPI 
    Apply(const UsdPrim &prim);

protected:
    /// Returns the kind of schema this class belongs to.
    ///
    /// \sa UsdSchemaKind
    WANDELBOTSNOVASCHEMA_API
    UsdSchemaKind _GetSchemaKind() const override;

private:
    // needs to invoke _GetStaticTfType.
    friend class UsdSchemaRegistry;
    WANDELBOTSNOVASCHEMA_API
    static const TfType &_GetStaticTfType();

    static bool _IsTypedSchema();

    // override SchemaBase virtuals.
    WANDELBOTSNOVASCHEMA_API
    const TfType &_GetTfType() const override;

public:
    // --------------------------------------------------------------------- //
    // SCHEMAVERSION 
    // --------------------------------------------------------------------- //
    /// Schema revision the values were written with; 0 = not authored.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `uniform int wandelbots:nova:cr:motionSettings:schemaVersion = 0` |
    /// | C++ Type | int |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Int |
    /// | \ref SdfVariability "Variability" | SdfVariabilityUniform |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetSchemaVersionAttr() const;

    /// See GetSchemaVersionAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateSchemaVersionAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // BLENDING 
    // --------------------------------------------------------------------- //
    /// Blending type. Open set, current examples: none, auto, position. Empty = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:cr:motionSettings:blending = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetBlendingAttr() const;

    /// See GetBlendingAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateBlendingAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // BLENDINGRADIUSMILLIMETERS 
    // --------------------------------------------------------------------- //
    /// Blending radius in millimeters, for position blending; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:blendingRadiusMillimeters = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetBlendingRadiusMillimetersAttr() const;

    /// See GetBlendingRadiusMillimetersAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateBlendingRadiusMillimetersAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // BLENDINGZONEPERCENT 
    // --------------------------------------------------------------------- //
    /// Blending zone in percent of the segment, for position blending; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:blendingZonePercent = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetBlendingZonePercentAttr() const;

    /// See GetBlendingZonePercentAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateBlendingZonePercentAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // BLENDINGMINIMUMVELOCITYPERCENT 
    // --------------------------------------------------------------------- //
    /// Minimum velocity in percent, for auto blending; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:blendingMinimumVelocityPercent = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetBlendingMinimumVelocityPercentAttr() const;

    /// See GetBlendingMinimumVelocityPercentAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateBlendingMinimumVelocityPercentAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TCPVELOCITYMILLIMETERSPERSECOND 
    // --------------------------------------------------------------------- //
    /// TCP velocity in millimeters per second; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:tcpVelocityMillimetersPerSecond = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTcpVelocityMillimetersPerSecondAttr() const;

    /// See GetTcpVelocityMillimetersPerSecondAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTcpVelocityMillimetersPerSecondAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TCPACCELERATIONMILLIMETERSPERSECONDSQUARED 
    // --------------------------------------------------------------------- //
    /// TCP acceleration in millimeters per second squared; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:tcpAccelerationMillimetersPerSecondSquared = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTcpAccelerationMillimetersPerSecondSquaredAttr() const;

    /// See GetTcpAccelerationMillimetersPerSecondSquaredAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTcpAccelerationMillimetersPerSecondSquaredAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TCPORIENTATIONVELOCITYRADIANSPERSECOND 
    // --------------------------------------------------------------------- //
    /// TCP orientation velocity in radians per second; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:tcpOrientationVelocityRadiansPerSecond = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTcpOrientationVelocityRadiansPerSecondAttr() const;

    /// See GetTcpOrientationVelocityRadiansPerSecondAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTcpOrientationVelocityRadiansPerSecondAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TCPORIENTATIONACCELERATIONRADIANSPERSECONDSQUARED 
    // --------------------------------------------------------------------- //
    /// TCP orientation acceleration in radians per second squared; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:tcpOrientationAccelerationRadiansPerSecondSquared = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTcpOrientationAccelerationRadiansPerSecondSquaredAttr() const;

    /// See GetTcpOrientationAccelerationRadiansPerSecondSquaredAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTcpOrientationAccelerationRadiansPerSecondSquaredAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // JOINTVELOCITYLIMITS 
    // --------------------------------------------------------------------- //
    /// Velocity limit of each joint: radians per second for a revolute joint, millimeters per second for a linear joint; empty = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double[] wandelbots:nova:cr:motionSettings:jointVelocityLimits = []` |
    /// | C++ Type | VtArray<double> |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->DoubleArray |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetJointVelocityLimitsAttr() const;

    /// See GetJointVelocityLimitsAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateJointVelocityLimitsAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // JOINTACCELERATIONLIMITS 
    // --------------------------------------------------------------------- //
    /// Acceleration limit of each joint: radians per second squared for a revolute joint, millimeters per second squared for a linear joint; empty = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double[] wandelbots:nova:cr:motionSettings:jointAccelerationLimits = []` |
    /// | C++ Type | VtArray<double> |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->DoubleArray |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetJointAccelerationLimitsAttr() const;

    /// See GetJointAccelerationLimitsAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateJointAccelerationLimitsAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // JOINTVELOCITYSCALE 
    // --------------------------------------------------------------------- //
    /// Joint velocity as a fraction of the robot's own limit, above 0 and at most 1; negative = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:cr:motionSettings:jointVelocityScale = -1` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetJointVelocityScaleAttr() const;

    /// See GetJointVelocityScaleAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateJointVelocityScaleAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // COLLISIONFREE 
    // --------------------------------------------------------------------- //
    /// on: plan the move collision-free. off: plan it as its motionType without a collision check. Empty = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:cr:motionSettings:collisionFree = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    /// | \ref WandelbotsNOVASchemaTokens "Allowed Values" | "", on, off |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetCollisionFreeAttr() const;

    /// See GetCollisionFreeAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateCollisionFreeAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // COLLISIONFREEALGORITHM 
    // --------------------------------------------------------------------- //
    /// Planner used for a collision-free move. Open set, current examples: rrtConnect, midpointInsertion. Empty = the planner's default.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:cr:motionSettings:collisionFreeAlgorithm = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetCollisionFreeAlgorithmAttr() const;

    /// See GetCollisionFreeAlgorithmAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateCollisionFreeAlgorithmAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // ===================================================================== //
    // Feel free to add custom code below this line, it will be preserved by 
    // the code generator. 
    //
    // Just remember to: 
    //  - Close the class declaration with }; 
    //  - Close the namespace with PXR_NAMESPACE_CLOSE_SCOPE
    //  - Close the include guard with #endif
    // ===================================================================== //
    // --(BEGIN CUSTOM CODE)--
};

PXR_NAMESPACE_CLOSE_SCOPE

#endif
