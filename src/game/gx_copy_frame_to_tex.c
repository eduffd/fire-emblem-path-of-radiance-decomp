extern void GXSetTexCopySrc(unsigned short arg0, unsigned short arg1, unsigned short arg2, unsigned short arg3);
extern void GXSetTexCopyDst(unsigned short arg0, unsigned short arg1, int arg2, int arg3);
extern void GXCopyTex(void* arg0, int arg1);
extern void GXPixModeSync();
extern void GXInvalidateTexAll();

void GXCopyFrameToTex(int arg0, int arg1, int arg2, int arg3, void* arg4) {
    GXSetTexCopySrc(arg0, arg1, arg2, arg3);
    GXSetTexCopyDst(arg2, arg3, 0x27, 0);
    GXCopyTex(arg4, 0);
    GXPixModeSync();
    GXInvalidateTexAll();
}
