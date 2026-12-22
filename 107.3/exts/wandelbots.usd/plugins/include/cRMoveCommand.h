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
#ifndef WANDELBOTSNOVASCHEMA_GENERATED_CRMOVECOMMAND_H
#define WANDELBOTSNOVASCHEMA_GENERATED_CRMOVECOMMAND_H

/// \file wandelbotsNOVASchema/cRMoveCommand.h

#include "pxr/pxr.h"
#include ".//api.h"
#include ".//cRCommand.h"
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
// WANDELBOTSNOVACRMOVECOMMAND                                                //
// -------------------------------------------------------------------------- //

/// \class WandelbotsNOVASchemaCRMoveCommand
///
/// Moves the TCP to a pose or the joints to positions. Apply MotionSettingsAPI to override the routine's motion settings.
///
/// For any described attribute \em Fallback \em Value or \em Allowed \em Values below
/// that are text/tokens, the actual token is published and defined in \ref WandelbotsNOVASchemaTokens.
/// So to set an attribute to the value "rightHanded", use WandelbotsNOVASchemaTokens->rightHanded
/// as the value.
///
class WandelbotsNOVASchemaCRMoveCommand : public WandelbotsNOVASchemaCRCommand
{
public:
    /// Compile time constant representing what kind of schema this class is.
    ///
    /// \sa UsdSchemaKind
    static const UsdSchemaKind schemaKind = UsdSchemaKind::ConcreteTyped;

    /// Construct a WandelbotsNOVASchemaCRMoveCommand on UsdPrim \p prim .
    /// Equivalent to WandelbotsNOVASchemaCRMoveCommand::Get(prim.GetStage(), prim.GetPath())
    /// for a \em valid \p prim, but will not immediately throw an error for
    /// an invalid \p prim
    explicit WandelbotsNOVASchemaCRMoveCommand(const UsdPrim& prim=UsdPrim())
        : WandelbotsNOVASchemaCRCommand(prim)
    {
    }

    /// Construct a WandelbotsNOVASchemaCRMoveCommand on the prim held by \p schemaObj .
    /// Should be preferred over WandelbotsNOVASchemaCRMoveCommand(schemaObj.GetPrim()),
    /// as it preserves SchemaBase state.
    explicit WandelbotsNOVASchemaCRMoveCommand(const UsdSchemaBase& schemaObj)
        : WandelbotsNOVASchemaCRCommand(schemaObj)
    {
    }

    /// Destructor.
    WANDELBOTSNOVASCHEMA_API
    virtual ~WandelbotsNOVASchemaCRMoveCommand();

    /// Return a vector of names of all pre-declared attributes for this schema
    /// class and all its ancestor classes.  Does not include attributes that
    /// may be authored by custom/extended methods of the schemas involved.
    WANDELBOTSNOVASCHEMA_API
    static const TfTokenVector &
    GetSchemaAttributeNames(bool includeInherited=true);

    /// Return a WandelbotsNOVASchemaCRMoveCommand holding the prim adhering to this
    /// schema at \p path on \p stage.  If no prim exists at \p path on
    /// \p stage, or if the prim at that path does not adhere to this schema,
    /// return an invalid schema object.  This is shorthand for the following:
    ///
    /// \code
    /// WandelbotsNOVASchemaCRMoveCommand(stage->GetPrimAtPath(path));
    /// \endcode
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaCRMoveCommand
    Get(const UsdStagePtr &stage, const SdfPath &path);

    /// Attempt to ensure a \a UsdPrim adhering to this schema at \p path
    /// is defined (according to UsdPrim::IsDefined()) on this stage.
    ///
    /// If a prim adhering to this schema at \p path is already defined on this
    /// stage, return that prim.  Otherwise author an \a SdfPrimSpec with
    /// \a specifier == \a SdfSpecifierDef and this schema's prim type name for
    /// the prim at \p path at the current EditTarget.  Author \a SdfPrimSpec s
    /// with \p specifier == \a SdfSpecifierDef and empty typeName at the
    /// current EditTarget for any nonexistent, or existing but not \a Defined
    /// ancestors.
    ///
    /// The given \a path must be an absolute prim path that does not contain
    /// any variant selections.
    ///
    /// If it is impossible to author any of the necessary PrimSpecs, (for
    /// example, in case \a path cannot map to the current UsdEditTarget's
    /// namespace) issue an error and return an invalid \a UsdPrim.
    ///
    /// Note that this method may return a defined prim whose typeName does not
    /// specify this schema class, in case a stronger typeName opinion overrides
    /// the opinion at the current EditTarget.
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaCRMoveCommand
    Define(const UsdStagePtr &stage, const SdfPath &path);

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
    // MOTIONTYPE 
    // --------------------------------------------------------------------- //
    /// How the robot moves. Open set: jointPointToPoint, cartesianPointToPoint, linear, circular, spline. Empty = not set.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `token wandelbots:nova:cr:command:motionType = ""` |
    /// | C++ Type | TfToken |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->Token |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetMotionTypeAttr() const;

    /// See GetMotionTypeAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateMotionTypeAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // VIAPATHPARAMETERS 
    // --------------------------------------------------------------------- //
    /// Path parameter of each via pose of a spline, in the order of via; empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double[] wandelbots:nova:cr:command:viaPathParameters = []` |
    /// | C++ Type | VtArray<double> |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->DoubleArray |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetViaPathParametersAttr() const;

    /// See GetViaPathParametersAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateViaPathParametersAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TARGETJOINTPOSITIONS 
    // --------------------------------------------------------------------- //
    /// Target joint positions instead of a target, one per joint: radians for a revolute joint, millimeters for a linear joint; empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `double[] wandelbots:nova:cr:command:targetJointPositions = []` |
    /// | C++ Type | VtArray<double> |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->DoubleArray |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetTargetJointPositionsAttr() const;

    /// See GetTargetJointPositionsAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateTargetJointPositionsAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // TARGET 
    // --------------------------------------------------------------------- //
    /// Pose (prim with PoseAPI) or other prim the move goes to: any Xformable; a Frame adds a name and a NOVA identifier.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetTargetRel() const;

    /// See GetTargetRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateTargetRel() const;

public:
    // --------------------------------------------------------------------- //
    // VIA 
    // --------------------------------------------------------------------- //
    /// Poses the move passes through, in order: one pose for a circular move, the control poses for a spline. Same prims as target.
    ///
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship GetViaRel() const;

    /// See GetViaRel(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create
    WANDELBOTSNOVASCHEMA_API
    UsdRelationship CreateViaRel() const;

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
