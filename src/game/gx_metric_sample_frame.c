extern int OSGetTick(void);
extern void* fn_8006EB9C(void);
extern void GXGetFifoPtrs(void*, void**, void**);
extern void GXSetGPMetric(int, int);
extern void GXReadGPMetric(void*, void*);
extern void GXReadPixMetric(void*, void*, void*, void*, void*, void*);
extern void GXClearPixMetric(void);

extern unsigned char lbl_80312100[0xC8];
extern unsigned char lbl_803121C8[0xA8];
extern int lbl_80289F28[13];
extern int lbl_80289F5C[11];

void GXMetricSampleFrame(void) {
    void* readPtr;
    unsigned char* gp;
    unsigned char* p2;
    int t;
    int x;
    int y;

    t = OSGetTick();
    *(int*)&lbl_80312100[0x18] = t - *(int*)lbl_80312100;
    gp = lbl_803121C8;
    GXReadGPMetric(gp + (*(short*)(gp + 0x80) << 2), gp + (*(short*)(gp + 0x82) << 2) + 0x40);

    x = *(short*)(gp + 0x80);
    x = x + 1;
    *(short*)(gp + 0x80) = x;
    if (lbl_80289F28[(short)x] < 0) {
        *(short*)(gp + 0x80) = 0;
    }
    y = *(short*)(gp + 0x82);
    y = y + 1;
    *(short*)(gp + 0x82) = y;
    if (lbl_80289F5C[(short)y] < 0) {
        *(short*)(gp + 0x82) = 0;
    }
    GXSetGPMetric(lbl_80289F28[*(short*)(gp + 0x80)], lbl_80289F5C[*(short*)(gp + 0x82)]);
    p2 = lbl_803121C8;
    GXReadPixMetric(p2 + 0x84, p2 + 0x88, p2 + 0x8c, p2 + 0x90, p2 + 0x94, p2 + 0x98);
    GXGetFifoPtrs(fn_8006EB9C(), &readPtr, (void**)&lbl_803121C8[0xa4]);
    GXClearPixMetric();
}
