#pragma once

#include <nvn/nvn.h>
#include <basis/seadTypes.h>
#include "common/aglTextureEnum.h"

namespace agl::detail {

struct SurfaceBase;

struct Surface {
    Surface();
    void initialize(TextureType type, TextureFormat format, u32 mipMapLevels,
                    TextureAttribute attribute, MultiSampleType multiSample);
    void initializeSize(u32 width, u32 height, u32 depth);
    void copyFrom(const SurfaceBase&);
    void calcSizeAndAlignment();
    void setupNVNtextureBuilder(NVNtextureBuilder*) const;
    void printInfo() const;
    void copyFrom(const NVNtexture&);

    u16 width;
    u16 height;
    u16 depth;
    u16 driverFormat; // NVNformat
    u8 multiSample;
    u8 mipMapLevels;
    TextureType type;
    u32 storageAlignment;
    u32 storageSize;
    u32 mipmapStorageSize;
    u16 storageClass;
    TextureAttribute attribute;
    u8 pixelByteSize;
    u32 stride;
    u8 componentSelectors[4]; // r, g, b, a
};

static_assert(sizeof(Surface) == 0x24);

struct SurfaceBase {
    void* _0;
    void* _8;
    void* _10;
};

}  // namespace agl::detail
