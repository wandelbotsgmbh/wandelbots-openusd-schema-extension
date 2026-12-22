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
#ifndef WANDELBOTSNOVASCHEMA_GENERATED_POSEAPI_H
#define WANDELBOTSNOVASCHEMA_GENERATED_POSEAPI_H

/// \file wandelbotsNOVASchema/poseAPI.h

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
// WANDELBOTSNOVAPOSEAPI                                                      //
// -------------------------------------------------------------------------- //

/// \class WandelbotsNOVASchemaPoseAPI
///
/// Marks an Xformable as a TCP target pose; its world transform is the pose.
///
/// For any described attribute \em Fallback \em Value or \em Allowed \em Values below
/// that are text/tokens, the actual token is published and defined in \ref WandelbotsNOVASchemaTokens.
/// So to set an attribute to the value "rightHanded", use WandelbotsNOVASchemaTokens->rightHanded
/// as the value.
///
class WandelbotsNOVASchemaPoseAPI : public UsdAPISchemaBase
{
public:
    /// Compile time constant representing what kind of schema this class is.
    ///
    /// \sa UsdSchemaKind
    static const UsdSchemaKind schemaKind = UsdSchemaKind::SingleApplyAPI;

    /// Construct a WandelbotsNOVASchemaPoseAPI on UsdPrim \p prim .
    /// Equivalent to WandelbotsNOVASchemaPoseAPI::Get(prim.GetStage(), prim.GetPath())
    /// for a \em valid \p prim, but will not immediately throw an error for
    /// an invalid \p prim
    explicit WandelbotsNOVASchemaPoseAPI(const UsdPrim& prim=UsdPrim())
        : UsdAPISchemaBase(prim)
    {
    }

    /// Construct a WandelbotsNOVASchemaPoseAPI on the prim held by \p schemaObj .
    /// Should be preferred over WandelbotsNOVASchemaPoseAPI(schemaObj.GetPrim()),
    /// as it preserves SchemaBase state.
    explicit WandelbotsNOVASchemaPoseAPI(const UsdSchemaBase& schemaObj)
        : UsdAPISchemaBase(schemaObj)
    {
    }

    /// Destructor.
    WANDELBOTSNOVASCHEMA_API
    virtual ~WandelbotsNOVASchemaPoseAPI();

    /// Return a vector of names of all pre-declared attributes for this schema
    /// class and all its ancestor classes.  Does not include attributes that
    /// may be authored by custom/extended methods of the schemas involved.
    WANDELBOTSNOVASCHEMA_API
    static const TfTokenVector &
    GetSchemaAttributeNames(bool includeInherited=true);

    /// Return a WandelbotsNOVASchemaPoseAPI holding the prim adhering to this
    /// schema at \p path on \p stage.  If no prim exists at \p path on
    /// \p stage, or if the prim at that path does not adhere to this schema,
    /// return an invalid schema object.  This is shorthand for the following:
    ///
    /// \code
    /// WandelbotsNOVASchemaPoseAPI(stage->GetPrimAtPath(path));
    /// \endcode
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaPoseAPI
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
    /// This information is stored by adding "WandelbotsNOVAPoseAPI" to the 
    /// token-valued, listOp metadata \em apiSchemas on the prim.
    /// 
    /// \return A valid WandelbotsNOVASchemaPoseAPI object is returned upon success. 
    /// An invalid (or empty) WandelbotsNOVASchemaPoseAPI object is returned upon 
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
    static WandelbotsNOVASchemaPoseAPI 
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
    /// | Declaration | `uniform int wandelbots:nova:pose:schemaVersion = 0` |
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
    // NAME 
    // --------------------------------------------------------------------- //
    /// Display name of the pose.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `string wandelbots:nova:pose:name = ""` |
    /// | C++ Type | std::string |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->String |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetNameAttr() const;

    /// See GetNameAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateNameAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // DESCRIPTION 
    // --------------------------------------------------------------------- //
    /// Free text about the pose.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `string wandelbots:nova:pose:description = ""` |
    /// | C++ Type | std::string |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->String |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetDescriptionAttr() const;

    /// See GetDescriptionAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateDescriptionAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TCPIDENTIFIER 
    // --------------------------------------------------------------------- //
    /// NOVA TCP name, used when the tcp relationship has no target, for a TCP that has no prim on the stage. Empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `string wandelbots:nova:pose:tcpIdentifier = ""` |
    /// | C++ Type | std::string |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->String |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTcpIdentifierAttr() const;

    /// See GetTcpIdentifierAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTcpIdentifierAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // PREFERREDJOINTPOSITIONS 
    // --------------------------------------------------------------------- //
    /// Joint positions that reach the pose, one per joint: radians for a revolute joint, millimeters for a linear joint; empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double[] wandelbots:nova:pose:preferredJointPositions = []` |
    /// | C++ Type | VtArray<double> |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->DoubleArray |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetPreferredJointPositionsAttr() const;

    /// See GetPreferredJointPositionsAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreatePreferredJointPositionsAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // PREFERREDSHOULDERBRANCH 
    // --------------------------------------------------------------------- //
    /// Preferred shoulder branch of the kinematic configuration, kept next to the joint positions. Open set, current examples: front, back. Empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:pose:preferredShoulderBranch = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetPreferredShoulderBranchAttr() const;

    /// See GetPreferredShoulderBranchAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreatePreferredShoulderBranchAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // PREFERREDELBOWBRANCH 
    // --------------------------------------------------------------------- //
    /// Preferred elbow branch of the kinematic configuration, kept next to the joint positions. Open set, current examples: up, down. Empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:pose:preferredElbowBranch = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetPreferredElbowBranchAttr() const;

    /// See GetPreferredElbowBranchAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreatePreferredElbowBranchAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // PREFERREDWRISTBRANCH 
    // --------------------------------------------------------------------- //
    /// Preferred wrist branch of the kinematic configuration, kept next to the joint positions. Open set, current examples: flip, noFlip. Empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:pose:preferredWristBranch = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetPreferredWristBranchAttr() const;

    /// See GetPreferredWristBranchAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreatePreferredWristBranchAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TCP 
    // --------------------------------------------------------------------- //
    /// ToolCenterPoint placed at this pose. With no target, tcpIdentifier names the TCP.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetTcpRel() const;

    /// See GetTcpRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateTcpRel() const;

public:
    // --------------------------------------------------------------------- //
    // MOTIONGROUP 
    // --------------------------------------------------------------------- //
    /// Prim with MotionGroupAPI that is meant to reach the pose.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetMotionGroupRel() const;

    /// See GetMotionGroupRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateMotionGroupRel() const;

public:
    // --------------------------------------------------------------------- //
    // REFERENCEFRAME 
    // --------------------------------------------------------------------- //
    /// Frame the pose is expressed in. No target = world; not authored = the nearest Frame ancestor, else world. See Overview.md.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetReferenceFrameRel() const;

    /// See GetReferenceFrameRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateReferenceFrameRel() const;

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
