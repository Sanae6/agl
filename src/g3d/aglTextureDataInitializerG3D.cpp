#include "g3d/aglTextureDataInitializerG3D.h"

#include <nn/g3d/ResFile.h>

#include "g3d/aglNW4FToNN.h"

namespace agl::g3d {

void TextureDataInitializerG3D::initialize(agl::TextureData* textureData, void* resFileData,
                                           s32 textureIndex) {
    nn::g3d::ResFile* resFile = nn::g3d::ResFile::ResCast(resFileData);
    agl::g3d::ResFile::Setup(resFile);

    agl::g3d::TextureDataInitializerG3D::initialize(
        textureData, *agl::g3d::ResFile::GetTexture(resFile, textureIndex));
}

}  // namespace agl::g3d
