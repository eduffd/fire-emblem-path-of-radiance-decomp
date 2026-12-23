extern int OSGetTick(void);
extern void* fn_8006EB9C(void);
extern void GXGetFifoPtrs(void*, void**, void**);
extern void GXClearGPMetric(void);
extern void fn_801E2594(void*);
extern int fn_800EB774(void);
extern int fn_800056CC(char*, ...);
extern void fn_801E047C(void*, int);

extern unsigned char lbl_80312100[0xC8];
extern unsigned char lbl_803121C8[0xA8];
extern char lbl_8026D8D8[0x500];
extern void* lbl_803682F0;

void GXMetricRecordElapsedTicks(void) {
    int t;
    t = OSGetTick();
    *(int*)((char*)lbl_80312100 + 0x14) = t - *(int*)lbl_80312100;
}

void GXMetricBeginSample(void) {
    void* readPtr;
    *(int*)lbl_80312100 = OSGetTick();
    GXClearGPMetric();
    GXGetFifoPtrs(fn_8006EB9C(), &readPtr, (void**)&lbl_803121C8[0x9c]);
}

void fn_8009EA14(void) {
    fn_801E2594(&lbl_803682F0);
}

void fn_8009EA38(int arg0) {
    if (fn_800EB774() != 0) {
        fn_800056CC(&lbl_8026D8D8[0x178]);
    } else {
        fn_801E047C(&lbl_803682F0, arg0);
    }
}

void fn_8009EA90(void) {
    fn_801E2594(&lbl_803682F0);
}
