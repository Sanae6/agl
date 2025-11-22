#pragma once

#include <basis/seadTypes.h>
#include <prim/seadSafeString.h>

namespace nn::gfx {
class ResTexture;
class ResTextureFile;
}  // namespace nn::gfx

namespace nn::g3d {
class ResFile;
typedef void* TextureRef;
class ResMaterial;
class ResMaterialAnim;
class MaterialObj;
class MaterialAnimObj;
class ShapeObj;
}  // namespace nn::g3d

namespace agl {
class TextureData;
}

namespace agl::g3d {

class ResFile {
public:
    static void Setup(nn::g3d::ResFile* resFile);
    static nn::gfx::ResTextureFile* getResTextureFile(nn::g3d::ResFile* resFile);
    static void Cleanup(nn::g3d::ResFile* resFile);
    static const char* GetTextureName(const nn::g3d::ResFile* resFile, s32 textureIndex);
    static s32 GetTextureIndex(const nn::g3d::ResFile* resFile, const char* textureName);
    static nn::gfx::ResTexture* GetTexture(nn::g3d::ResFile*, const char* textureName);
    static const nn::gfx::ResTexture* GetTexture(const nn::g3d::ResFile*, const char* textureName);
    static nn::gfx::ResTexture* GetTexture(nn::g3d::ResFile*, s32 index);
    static const nn::gfx::ResTexture* GetTexture(const nn::g3d::ResFile*, s32 index);
    static bool BindTexture(nn::g3d::ResFile* modelFile, const nn::g3d::ResFile* textureFile);
    static nn::g3d::TextureRef TextureBindCallback(const char*, void*);
};

class ResTexture {
public:
    static void Initialize(nn::gfx::ResTexture* resTexture);
    static void Finalize(nn::gfx::ResTexture* resTexture);
    static bool IsInitialized(const nn::gfx::ResTexture*);
};

class ResMaterial {
public:
    static nn::gfx::ResTexture* GetTexture(nn::g3d::ResMaterial* resMaterial, s32 textureIndex);
    static nn::gfx::ResTexture* GetTexture(const nn::g3d::ResMaterial* resMaterial,
                                           s32 textureIndex);
    static void ForceBindTexture(nn::g3d::ResMaterial* resMaterial, s32 textureIndex,
                                 const nn::gfx::ResTexture* texture);
    static const char* GetTextureName(const nn::g3d::ResMaterial* resMaterial, s32 textureIndex);
    static void ReleaseTexture(nn::g3d::ResMaterial* resMaterial, s32 textureIndex);
};

class ResMaterialAnim {
public:
    static nn::gfx::ResTexture* GetTexture(nn::g3d::ResMaterialAnim* resMaterialAnim,
                                           s32 textureIndex);
    static const nn::gfx::ResTexture* GetTexture(const nn::g3d::ResMaterialAnim* resMaterialAnim,
                                                 s32 textureIndex);
    static const char* GetTextureName(const nn::g3d::ResMaterialAnim* resMaterialAnim,
                                      s32 textureIndex);
    static u32 GetTextureCount(const nn::g3d::ResMaterialAnim* resMaterialAnim);
    static void ForceBindTexture(nn::g3d::ResMaterialAnim* resMaterialAnim, s32 textureIndex,
                                 const nn::gfx::ResTexture* texture);
    static void ReleaseTexture(nn::g3d::ResMaterialAnim* resMaterialAnim, s32 textureIndex);
};

class MaterialObj {
    static nn::gfx::ResTexture* GetResTexture(nn::g3d::MaterialObj* materialObj, s32 textureIndex);
    static const nn::gfx::ResTexture* GetResTexture(const nn::g3d::MaterialObj* MaterialObj,
                                                    s32 textureIndex);
    static const char* GetResTextureName(const nn::g3d::MaterialObj* materialObj, s32 textureIndex);
    static void SetResTexture(nn::g3d::MaterialObj* materialObj, s32 textureIndex, nn::gfx::ResTexture* texture);
    static void ClearTexture(nn::g3d::MaterialObj* materialObj);
    static void Map(nn::g3d::MaterialObj* materialObj, s32);
    static void FlushAndUnmap(nn::g3d::MaterialObj* materialObj, s32);
};

class MaterialAnimObj {
    static void SetResTexture(nn::g3d::MaterialAnimObj* materialAnimObj, s32 textureIndex, nn::gfx::ResTexture* texture);
    static nn::gfx::ResTexture* GetResTexture(nn::g3d::MaterialAnimObj* materialAnimObj, s32 textureIndex);
    static const nn::gfx::ResTexture* GetResTexture(const nn::g3d::MaterialAnimObj* materialAnimObj, s32 textureIndex);
};

class ShapeObj {
    static void Map(nn::g3d::ShapeObj* shapeObj, s32, s32);
    static void FlushAndUnmap(nn::g3d::ShapeObj* shapeObj, s32);
};

}  // namespace agl::g3d
