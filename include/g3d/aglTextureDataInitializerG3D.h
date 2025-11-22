#include <basis/seadTypes.h>
#include <prim/seadSafeString.h>

namespace nn::gfx {
    class ResTexture;
}

namespace agl {
    class TextureData;
}

namespace agl::g3d {
class TextureDataInitializerG3D {
public:
    static void initialize(agl::TextureData* textureData, void* resFileData, s32 textureIndex);
    static void initialize(agl::TextureData* textureData, nn::gfx::ResTexture& resTexture);
    static void initialize(agl::TextureData* textureData, void* resFileData,
                           const sead::SafeString& textureName);
};
}  // namespace agl::g3d
