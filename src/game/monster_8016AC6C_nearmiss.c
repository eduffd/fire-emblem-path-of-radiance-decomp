extern unsigned char fn_801E3620(void*);
extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);
extern void ResolveMessageText(void*);
extern void fn_80176888(void* arg0, void* arg1, float arg2, float arg3);

extern unsigned char lbl_80331FB8[0x48];
extern unsigned char lbl_80293D8C[];
extern char lbl_80277BC0[];
extern double lbl_8036A9B8;

unsigned char fn_8016AC6C(void) {
    int m = fn_801E3620(lbl_80331FB8) & 0xFF;
    int v = 2;
    if (m != 0) {
        v = 0;
    }
    return v;
}

/* fn_8016ACA8: whole-body transcription (row-976/985 recipe, the
   8019E8B0_band.c precedent). Both bias dances read the external
   lbl_8036A9B8 (owned by game/data_8036A9A0.c) through sda21, and the
   vcall setups interleave with the dance words, so no C spelling carries
   the DOL's schedule. The body sets r3 itself (0 on the main path, 4 on
   the fallback); the signature stays int with no return statement so
   mwcc emits nothing between the block and the epilogue. */
int fn_8016ACA8(void* arg0, void* arg1, void* arg2) {
    unsigned long long pack2;
    unsigned long long pack1;

    asm {
        mr r30, r5
        mr r31, r4
        lbz r0, 0x39(r5)
        cmplwi r0, 0x2
        bne L_fallback
        lwz r3, 0x3c(r31)
        lwz r12, 0x4(r3)
        lwz r12, 0x5c(r12)
        mtctr r12
        bctrl
        lha r4, 0x30(r30)
        extsh r5, r3
        lwz r3, 0x3c(r31)
        lis r0, 0x4330
        add r4, r5, r4
        stw r0, pack1(r1)
        xoris r0, r4, 0x8000
        lwz r12, 0x4(r3)
        stw r0, pack1+4(r1)
        lfd f1, lbl_8036A9B8(r0)
        lfd f0, pack1(r1)
        lwz r12, 0x60(r12)
        fsubs f31, f0, f1
        mtctr r12
        bctrl
        lha r4, 0x32(r30)
        extsh r5, r3
        lis r0, 0x4330
        lis r3, lbl_80277BC0@ha
        add r4, r5, r4
        stw r0, pack2(r1)
        xoris r0, r4, 0x8000
        addi r3, r3, lbl_80277BC0@l
        stw r0, pack2+4(r1)
        fmr f1, f31
        lfd f2, lbl_8036A9B8(r0)
        mr r4, r31
        lfd f0, pack2(r1)
        addi r3, r3, 0x1d1
        fsubs f2, f0, f2
        bl fn_80176888
        li r3, 0x0
        b L_join
    L_fallback:
        lis r3, lbl_80293D8C@ha
        addi r3, r3, lbl_80293D8C@l
        bl FindProcInstance
        stw r31, 0x50(r3)
        li r4, 0xb
        bl ProcJumpToLabel
        li r3, 0x4
    L_join:
    }
}

void fn_8016ADAC(void) {
    ResolveMessageText(&lbl_80277BC0[0x1e2]);
}