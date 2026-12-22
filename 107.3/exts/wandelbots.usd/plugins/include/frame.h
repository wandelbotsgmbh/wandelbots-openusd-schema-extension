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
#ifndef WANDELBOTSNOVASCHEMA_GENERATED_FRAME_H
#define WANDELBOTSNOVASCHEMA_GENERATED_FRAME_H

/// \file wandelbotsNOVASchema/frame.h

#include "pxr/pxr.h"
#include ".//api.h"
#include "pxr/usd/usdGeom/xformable.h"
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
// WANDELBOTSNOVAFRAME                                                        //
// -------------------------------------------------------------------------- //

/// \class WandelbotsNOVASchemaFrame
///
/// A named frame; its world transform is the frame. Frames nest by prim hierarchy.
///
class WandelbotsNOVASchemaFrame : public UsdGeomXformable
{
public:
    /// Compile time constant representing what kind of schema this class is.
    ///
    /// \sa UsdSchemaKind
    static const UsdSchemaKind schemaKind = UsdSchemaKind::ConcreteTyped;

    /// Construct a WandelbotsNOVASchemaFrame on UsdPrim \p prim .
    /// Equivalent to WandelbotsNOVASchemaFrame::Get(prim.GetStage(), prim.GetPath())
    /// for a \em valid \p prim, but will not immediately throw an error for
    /// an invalid \p prim
    explicit WandelbotsNOVASchemaFrame(const UsdPrim& prim=UsdPrim())
        : UsdGeomXformable(prim)
    {
    }

    /// Construct a WandelbotsNOVASchemaFrame on the prim held by \p schemaObj .
    /// Should be preferred over WandelbotsNOVASchemaFrame(schemaObj.GetPrim()),
    /// as it preserves SchemaBase state.
    explicit WandelbotsNOVASchemaFrame(const UsdSchemaBase& schemaObj)
        : UsdGeomXformable(schemaObj)
    {
    }

    /// Destructor.
    WANDELBOTSNOVASCHEMA_API
    virtual ~WandelbotsNOVASchemaFrame();

    /// Return a vector of names of all pre-declared attributes for this schema
    /// class and all its ancestor classes.  Does not include attributes that
    /// may be authored by custom/extended methods of the schemas involved.
    WANDELBOTSNOVASCHEMA_API
    static const TfTokenVector &
    GetSchemaAttributeNames(bool includeInherited=true);

    /// Return a WandelbotsNOVASchemaFrame holding the prim adhering to this
    /// schema at \p path on \p stage.  If no prim exists at \p path on
    /// \p stage, or if the prim at that path does not adhere to this schema,
    /// return an invalid schema object.  This is shorthand for the following:
    ///
    /// \code
    /// WandelbotsNOVASchemaFrame(stage->GetPrimAtPath(path));
    /// \endcode
    ///
    WANDELBOTSNOVASCHEMA_API
    static WandelbotsNOVASchemaFrame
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
    static WandelbotsNOVASchemaFrame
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
    // SCHEMAVERSION 
    // --------------------------------------------------------------------- //
    /// Schema revision the values were written with; 0 = not authored.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `uniform int wandelbots:nova:frame:schemaVersion = 0` |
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
    /// Display name of the frame.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `string wandelbots:nova:frame:name = ""` |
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
    // IDENTIFIER 
    // --------------------------------------------------------------------- //
    /// Optional NOVA frame identifier, empty = none.
    ///
    /// | ||
    /// | -- | -- |
    /// | Declaration | `string wandelbots:nova:frame:identifier = ""` |
    /// | C++ Type | std::string |
    /// | \ref Usd_Datatypes "Usd Type" | SdfValueTypeNames->String |
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute GetIdentifierAttr() const;

    /// See GetIdentifierAttr(), and also 
    /// \ref Usd_Create_Or_Get_Property for when to use Get vs Create.
    /// If specified, author \p defaultValue as the attribute's default,
    /// sparsely (when it makes sense to do so) if \p writeSparsely is \c true -
    /// the default for \p writeSparsely is \c false.
    WANDELBOTSNOVASCHEMA_API
    UsdAttribute CreateIdentifierAttr(VtValue const &defaultValue = VtValue(), bool writeSparsely=false) const;

public:
    // --------------------------------------------------------------------- //
    // REFERENCEFRAME 
    // --------------------------------------------------------------------- //
    /// Frame this frame is placed in. No target = world; not authored = the nearest Frame ancestor, else world. See Overview.md.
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
