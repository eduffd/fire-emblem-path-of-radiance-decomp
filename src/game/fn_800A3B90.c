extern char lbl_80312580[];
extern int lbl_803677B4;
extern void (*lbl_803677B8)(void);
extern unsigned int lbl_803677BC;
extern unsigned int lbl_803677C0;
extern int lbl_803677C4;

extern void AIInitDMA(void* arg0, int arg1);
extern void DCFlushRange(void* arg0, int arg1);
extern void DCInvalidateRange(void* arg0, int arg1);
extern unsigned int AIGetDMAStartAddr(void);
extern unsigned int OSEnableInterrupts(void);
extern unsigned int OSRestoreInterrupts(unsigned int arg0);
extern void fn_800A3DBC(void* arg0, int arg1, int arg2);

void fn_800A3B90(void) {
    int idx;
    void* buf;
    unsigned int old;
    if (lbl_803677C4 == 0) {
        idx = lbl_803677B4 ^ 1;
        lbl_803677B4 = idx;
        buf = lbl_80312580 + idx * 0x280;
        AIInitDMA(buf, 0x280);
        old = OSEnableInterrupts();
        fn_800A3DBC(lbl_80312580 + lbl_803677B4 * 0x280, 0, 0xa0);
        DCFlushRange(lbl_80312580 + lbl_803677B4 * 0x280, 0x280);
        OSRestoreInterrupts(old);
        return;
    }
    if (lbl_803677C4 == 1) {
        if (lbl_803677BC != 0) {
            lbl_803677C0 = lbl_803677BC;
        }
        lbl_803677B8();
        lbl_803677BC = AIGetDMAStartAddr() - 0x80000000;
    } else {
        lbl_803677B8();
        lbl_803677C0 = AIGetDMAStartAddr() - 0x80000000;
    }
    idx = lbl_803677B4 ^ 1;
    lbl_803677B4 = idx;
    buf = lbl_80312580 + idx * 0x280;
    AIInitDMA(buf, 0x280);
    old = OSEnableInterrupts();
    if (lbl_803677C0 != 0) {
        DCInvalidateRange((void*)lbl_803677C0, 0x280);
    }
    fn_800A3DBC(lbl_80312580 + lbl_803677B4 * 0x280, lbl_803677C0, 0xa0);
    DCFlushRange(lbl_80312580 + lbl_803677B4 * 0x280, 0x280);
    OSRestoreInterrupts(old);
}