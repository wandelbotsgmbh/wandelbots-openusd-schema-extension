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
#ifndef WANDELBOTSNOVASCHEMA_GENERATED_POSELIMITSAPI_H
#define WANDELBOTSNOVASCHEMA_GENERATED_POSELIMITSAPI_H

/// \file wandelbotsNOVASchema/poseLimitsAPI.h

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
// WANDELBOTSNOVAPOSELIMITSAPI                                                //
// -------------------------------------------------------------------------- //

/// \class WandelbotsNOVASchemaPoseLimitsAPI
///
/// How far a pose may differ from its reference: a translation box, a radial distance, and swing and twist around the approach axis. A limit that is not authored is free. See Overview.md for the exact rules.
///
/// For any described attribute \em Fallback \em Value or \em Allowed \em Values below
/// that are text/tokens, the actual token is published and defined in \ref WandelbotsNOVASchemaTokens.
/// So to set an attribute to the value "rightHanded", use WandelbotsNOVASchemaTokens->rightHanded
/// as the value.
///
class WandelbotsNOVASchemaPoseLimitsAPI : public UsdAPISchemaBase
{
public:
    /// Compile time constant representing what kind of schema this class is.
    ///
    /// \sa UsdSchemaKind
    static const UsdSchemaKind schemaKind = UsdSchemaKind::SingleApplyAPI;

    /// Construct a WandelbotsNOVASchemaPoseLimitsAPI on UsdPrim \p prim .
    /// Equivalent to WandelbotsNOVASchemaPoseLimitsAPI::Get(prim.GetStage(), prim.GetPath())
    /// for a \em valid \p prim, but will not immediately throw an error for
    /// an invalid \p prim
    explicit WandelbotsNOVASchemaPoseLimitsAPI(const UsdPrim& prim=UsdPrim())
        : UsdAPISchemaBase(prim)
    {
    }

    /// Construct a WandelbotsNOVASchemaPoseLimitsAPI on the prim held by \p schemaObj .
    /// Should be preferred over WandelbotsNOVASchemaPoseLimitsAPI(schemaObj.GetPrim()),
    /// as it preserves SchemaBase state.
    explicit WandelbotsNOVASchemaPoseLimitsAPI(const UsdSchemaBase& schemaObj)
        : UsdAPISchemaBase(schemaObj)
    {
    }

    /// Destructor.
    WANDELBOTSNOVASCHEMA_API
    virtual ~WandelbotsNOVASchemaPoseLimitsAPI();

    /// Return a vector of names of all pre-declared attributes for this schema
    /// class and all its ancestor classes.  Does not include attributes that
    /// may be authored by custom/extended methods of the schemas involved.
    WANDELBOTSNOVASCHEMA_API
    static const TfTokenVector &
    GetSchemaAttributeNames(bool includeInherited=true);

    /// Return a WandelbotsNOVASchemaPoseLimitsAPI holding the prim adhering to this
    /// schema at \p path on \p stage.  If no prim exists at \p path on
    /// \p stage, or if the prim at that path does not adhere to this schema,
    /// return an invalid schema object.  This is shorthand for the following:
    ///
    /// \code
    /// WandelbotsNOVASchemaPoseLimitsAPI(stage->GetPrimAtPath(path));
    /// \endcode
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaPoseLimitsAPI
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
    /// This information is stored by adding "WandelbotsNOVAPoseLimitsAPI" to the 
    /// token-valued, listOp metadata \em apiSchemas on the prim.
    /// 
    /// \return A valid WandelbotsNOVASchemaPoseLimitsAPI object is returned upon success. 
    /// An invalid (or empty) WandelbotsNOVASchemaPoseLimitsAPI object is returned upon 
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
    static WandelbotsNOVASchemaPoseLimitsAPI 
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
    /// | Declaration | `uniform int wandelbots:nova:poseLimits:schemaVersion = 0` |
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
    // APPROACHAXIS 
    // --------------------------------------------------------------------- //
    /// Axis of the reference frame that swing and twist and the radial distance are measured around, usually the direction the tool approaches along.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:poseLimits:approachAxis = "Z"` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    /// | \ref WandelbotsNOVASchemaTokens "Allowed Values" | X, Y, Z |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetApproachAxisAttr() const;

    /// See GetApproachAxisAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateApproachAxisAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TRANSLATIONLOWERMILLIMETERS 
    // --------------------------------------------------------------------- //
    /// Lowest offset along X, Y and Z of the reference frame, in millimeters. -inf frees an axis.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double3 wandelbots:nova:poseLimits:translationLowerMillimeters = (-inf, -inf, -inf)` |
    /// | C++ Type | GfVec3d |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double3 |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTranslationLowerMillimetersAttr() const;

    /// See GetTranslationLowerMillimetersAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTranslationLowerMillimetersAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TRANSLATIONUPPERMILLIMETERS 
    // --------------------------------------------------------------------- //
    /// Highest offset along X, Y and Z of the reference frame, in millimeters. inf frees an axis; equal lower and upper values lock it.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double3 wandelbots:nova:poseLimits:translationUpperMillimeters = (inf, inf, inf)` |
    /// | C++ Type | GfVec3d |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double3 |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTranslationUpperMillimetersAttr() const;

    /// See GetTranslationUpperMillimetersAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTranslationUpperMillimetersAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // RADIALDISTANCELIMITMILLIMETERS 
    // --------------------------------------------------------------------- //
    /// Largest distance of the offset from the approach axis line, in millimeters: a cylinder around the axis. Holds together with the translation box.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:poseLimits:radialDistanceLimitMillimeters = inf` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetRadialDistanceLimitMillimetersAttr() const;

    /// See GetRadialDistanceLimitMillimetersAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateRadialDistanceLimitMillimetersAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // SWINGLOWERRADIANS 
    // --------------------------------------------------------------------- //
    /// Largest lean of the approach axis towards the negative side of each swing axis, in radians, 0 or below.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double2 wandelbots:nova:poseLimits:swingLowerRadians = (-inf, -inf)` |
    /// | C++ Type | GfVec2d |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double2 |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetSwingLowerRadiansAttr() const;

    /// See GetSwingLowerRadiansAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateSwingLowerRadiansAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // SWINGUPPERRADIANS 
    // --------------------------------------------------------------------- //
    /// Largest lean of the approach axis towards the positive side of each swing axis, in radians, 0 or above.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double2 wandelbots:nova:poseLimits:swingUpperRadians = (inf, inf)` |
    /// | C++ Type | GfVec2d |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double2 |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetSwingUpperRadiansAttr() const;

    /// See GetSwingUpperRadiansAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateSwingUpperRadiansAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TWISTLOWERRADIANS 
    // --------------------------------------------------------------------- //
    /// Lowest twist about the approach axis, in radians. A range across pi has an upper value above pi.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:poseLimits:twistLowerRadians = -inf` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTwistLowerRadiansAttr() const;

    /// See GetTwistLowerRadiansAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTwistLowerRadiansAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TWISTUPPERRADIANS 
    // --------------------------------------------------------------------- //
    /// Highest twist, in radians; see twistLowerRadians.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double wandelbots:nova:poseLimits:twistUpperRadians = inf` |
    /// | C++ Type | double |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Double |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTwistUpperRadiansAttr() const;

    /// See GetTwistUpperRadiansAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTwistUpperRadiansAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // REFERENCE 
    // --------------------------------------------------------------------- //
    /// Prim whose transform is the zero of the limits, for example the pose from CAD. Not authored = the pose itself.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetReferenceRel() const;

    /// See GetReferenceRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateReferenceRel() const;

public:
    // --------------------------------------------------------------------- //
    // BASEDON 
    // --------------------------------------------------------------------- //
    /// A prim with PoseLimitsAPI, usually a preset. Every limit and the approach axis not authored here are read from it, and from its own basedOn in turn. A cycle is an error.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetBasedOnRel() const;

    /// See GetBasedOnRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateBasedOnRel() const;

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
