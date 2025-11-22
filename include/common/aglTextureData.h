#pragma once

#include <prim/seadSafeString.h>
#include "common/aglGPUMemAddr.h"
#include "detail/aglSurface.h"
#include "driver/aglNVNtexture.h"

namespace agl {
typedef GPUMemAddr<void> GPUMemVoidAddr;

class TextureData {
public:
    class CompressToWork {
    public:
        explicit CompressToWork(const TextureData&);

        void* _0;
        void* _8;
        void* _10;
        void* _18;
        u32 _20;
        void* _28;
        void* _30;
        u32 _38;
        void* _40;
        detail::Surface mSurface;
        driver::NVNtexture_ mTexture;
    };

    TextureData();

    void initialize_(agl::TextureType type, agl::TextureFormat format, u32 width, u32 height,
                     u32 depth, u32 mipMapLevels, agl::TextureAttribute attribute,
                     agl::MultiSampleType multiSample, bool calcSizeAndAlignment);
    void setImagePtr(agl::GPUMemVoidAddr, unsigned int);
    void setMipLevelNum_(s32, bool);
    u16 getMinSlice_() const;
    void getTextureFormatName() const;
    u32 calcMipByteSize(u32) const;
    bool isCompressedFormat() const;
    bool isRenderTargetCompressAvailable() const;
    bool isDepthFormat() const;
    bool hasStencil() const;
    void invalidateCPUCache();
    void flushCPUCache() const;
    void setDebugLabel(const sead::SafeString& debug_label);
    void getDebugLabel() const;

    const detail::Surface& getSurface() const { return mSurface; }

private:
    void* _0;
    u32 _8;
    u32 _c;
    void* _10;
    void* _18;
    void* _20;
    void* _28;
    detail::Surface mSurface;
    TextureFormat mTextureFormat;
    u8 _58[0x120 - 0x58];
    const char* mDebugLabel;  // "agl::TextureData string"
};

}  // namespace agl
