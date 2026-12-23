
extern float lbl_803693C0;
extern float lbl_803693D4;

extern void* GetEntryByIndex(void* arg0, int arg1);
extern void Prim2DBeginStateSetup(void);
extern void fn_80009EB0(void* arg0, int arg1, unsigned char arg2, int arg3);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int arg0);
extern void Prim2DSetVertex0(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DSetVertex1(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DSetColor(unsigned char arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3);
extern void Prim2DIncrementPrimCount(void);

void fn_8007B1C4(void* arg0, void* arg1, void* arg2, void* arg3, int arg4) {
    unsigned long long p8;
    unsigned long long p7;
    unsigned long long p6;
    unsigned long long p5;
    unsigned long long p4;
    unsigned long long p3;
    unsigned long long p2;
    unsigned long long p1;

    asm {
        mr r26, r7
        subi r0, r26, 0x7
        mr r24, r3
        cmplwi r0, 0x1
        mr r30, r4
        mr r29, r5
        mr r25, r6
        lbz r31, 0x41(r3)
        ble L1C4_200
        cmpwi r26, 0x9
        bne L1C4_214
    L1C4_200:
        lwz r4, 0x34(r24)
        lhz r3, 0xc(r4)
        lhz r0, 0x10(r4)
        cmplw r3, r0
        beq L1C4_end
    L1C4_214:
        cmpwi r26, 0x7
        bne L1C4_234
        lwz r4, 0x34(r24)
        lhz r3, 0xc(r4)
        lhz r0, 0xe(r4)
        extsh r28, r3
        extsh r27, r0
        b L1C4_248
    L1C4_234:
        lwz r4, 0x34(r24)
        lhz r3, 0x10(r4)
        lhz r0, 0x12(r4)
        extsh r28, r3
        extsh r27, r0
    L1C4_248:
        extsh r0, r28
        cmpwi r0, -0x1
        beq L1C4_end
        lwz r3, 0x34(r24)
        lhz r0, 0x18(r3)
        rlwinm. r0, r0, 0, 30, 30
        bne L1C4_268
        subi r26, r26, 0x6
    L1C4_268:
        lwz r3, 0x30(r24)
        li r4, 0x0
        bl GetEntryByIndex
        lhz r0, 0x46(r24)
        lwz r3, 0x0(r3)
        clrlwi. r0, r0, 31
        lhz r4, 0x2(r3)
        lhz r5, 0x0(r3)
        beq L1C4_294
        subf r0, r28, r4
        extsh r28, r0
    L1C4_294:
        srawi r3, r4, 1
        subf r0, r5, r29
        subf r4, r3, r30
        lwz r3, 0x30(r24)
        add r5, r28, r4
        add r0, r27, r0
        mr r4, r26
        extsh r28, r5
        extsh r27, r0
        bl GetEntryByIndex
        lhz r0, 0x46(r24)
        lwz r3, 0x0(r3)
        clrlwi. r0, r0, 31
        lhz r30, 0x2(r3)
        lhz r29, 0x0(r3)
        beq L1C4_2DC
        subf r0, r30, r28
        extsh r28, r0
    L1C4_2DC:
        bl Prim2DBeginStateSetup
        lwz r3, 0x30(r24)
        mr r4, r26
        lbz r5, 0x40(r24)
        li r6, 0x11
        bl fn_80009EB0
        bl Prim2DEndStateSetup
        li r3, 0x1
        bl Prim2DAddPrimitive
        lhz r0, 0x46(r24)
        clrlwi. r0, r0, 31
        beq L1C4_3E0
        extsh r0, r28
        lis r4, 0x4330
        xoris r5, r0, 0x8000
        xoris r3, r27, 0x8000
        xoris r0, r30, 0x8000
        stw r5, p1+4(r1)
        lfd f3, lbl_803693C0+8(r0)
        stw r4, p1(r1)
        lfs f4, lbl_803693D4(r0)
        lfd f0, p1(r1)
        stw r3, p2+4(r1)
        fsubs f1, f0, f3
        stw r4, p2(r1)
        lfd f0, p2(r1)
        stw r0, p3+4(r1)
        fsubs f2, f0, f3
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f3, f0, f3
        bl Prim2DSetVertex0
        extsh r0, r28
        lis r5, 0x4330
        xoris r3, r29, 0x8000
        xoris r6, r30, 0x8000
        xoris r4, r0, 0x8000
        xoris r0, r27, 0x8000
        stw r6, p4+4(r1)
        lfd f5, lbl_803693C0+8(r0)
        stw r5, p4(r1)
        lfs f6, 0x4c(r24)
        lfd f0, p4(r1)
        stw r4, p5+4(r1)
        fsubs f2, f0, f5
        lfs f3, lbl_803693D4(r0)
        stw r5, p5(r1)
        lfd f0, p5(r1)
        stw r3, p6+4(r1)
        fsubs f1, f0, f5
        stw r5, p6(r1)
        lfd f0, p6(r1)
        fmadds f1, f2, f6, f1
        stw r0, p7+4(r1)
        fsubs f4, f0, f5
        stw r5, p7(r1)
        lfd f0, p7(r1)
        stw r3, p8+4(r1)
        fsubs f2, f0, f5
        stw r5, p8(r1)
        lfd f0, p8(r1)
        fmadds f2, f4, f6, f2
        fsubs f4, f0, f5
        bl Prim2DSetVertex1
        b L1C4_4AC
    L1C4_3E0:
        extsh r0, r28
        lis r3, 0x4330
        xoris r4, r0, 0x8000
        xoris r0, r27, 0x8000
        stw r4, p8+4(r1)
        lfs f3, lbl_803693D4(r0)
        stw r3, p8(r1)
        lfd f2, lbl_803693C0+8(r0)
        fmr f4, f3
        lfd f0, p8(r1)
        stw r0, p7+4(r1)
        fsubs f1, f0, f2
        stw r3, p7(r1)
        lfd f0, p7(r1)
        fsubs f2, f0, f2
        bl Prim2DSetVertex0
        extsh r0, r28
        lis r5, 0x4330
        xoris r6, r30, 0x8000
        xoris r3, r29, 0x8000
        xoris r4, r0, 0x8000
        xoris r0, r27, 0x8000
        stw r6, p6+4(r1)
        lfd f4, lbl_803693C0+8(r0)
        stw r5, p6(r1)
        lfs f5, 0x4c(r24)
        lfd f0, p6(r1)
        stw r4, p5+4(r1)
        fsubs f2, f0, f4
        stw r5, p5(r1)
        lfd f0, p5(r1)
        stw r3, p4+4(r1)
        fsubs f1, f0, f4
        stw r5, p4(r1)
        lfd f0, p4(r1)
        fmadds f1, f2, f5, f1
        stw r0, p3+4(r1)
        fsubs f3, f0, f4
        stw r5, p3(r1)
        lfd f0, p3(r1)
        stw r6, p2+4(r1)
        fsubs f2, f0, f4
        stw r5, p2(r1)
        lfd f0, p2(r1)
        fmadds f2, f3, f5, f2
        stw r3, p1+4(r1)
        fsubs f3, f0, f4
        stw r5, p1(r1)
        lfd f0, p1(r1)
        fsubs f4, f0, f4
        bl Prim2DSetVertex1
    L1C4_4AC:
        mr r3, r31
        mr r4, r31
        mr r5, r31
        clrlwi r6, r25, 24
        bl Prim2DSetColor
        bl Prim2DIncrementPrimCount
    L1C4_end:
    }
}

void fn_8007B4D8(void* arg0, void* arg1, void* arg2, void* arg3) {
    unsigned long long p9;
    unsigned long long p8;
    unsigned long long p7;
    unsigned long long p6;
    unsigned long long p5;
    unsigned long long p4;
    unsigned long long p3;
    unsigned long long p2;
    unsigned long long p1;

    asm {
        mr r22, r3
        mr r23, r4
        mr r25, r6
        mr r24, r5
        li r4, 0x0
        lbz r31, 0x41(r6)
        lwz r3, 0x30(r6)
        bl GetEntryByIndex
        lwz r3, 0x0(r3)
        lhz r26, 0x2(r3)
        lhz r27, 0x0(r3)
        srawi r0, r26, 1
        subf r30, r0, r22
        subf r29, r27, r23
        bl Prim2DBeginStateSetup
        lwz r3, 0x30(r25)
        li r4, 0x0
        lbz r5, 0x40(r25)
        li r6, 0x11
        bl fn_80009EB0
        bl Prim2DEndStateSetup
        li r3, 0x1
        bl Prim2DAddPrimitive
        lhz r0, 0x46(r25)
        clrlwi. r0, r0, 31
        beq L4D8_61C
        lis r4, 0x4330
        xoris r5, r30, 0x8000
        xoris r3, r29, 0x8000
        xoris r0, r26, 0x8000
        stw r5, p1+4(r1)
        lfd f3, lbl_803693C0+8(r0)
        stw r4, p1(r1)
        lfs f4, lbl_803693D4(r0)
        lfd f0, p1(r1)
        stw r3, p2+4(r1)
        fsubs f1, f0, f3
        stw r4, p2(r1)
        lfd f0, p2(r1)
        stw r0, p3+4(r1)
        fsubs f2, f0, f3
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f3, f0, f3
        bl Prim2DSetVertex0
        lis r5, 0x4330
        xoris r3, r27, 0x8000
        xoris r6, r26, 0x8000
        xoris r4, r30, 0x8000
        xoris r0, r29, 0x8000
        stw r6, p4+4(r1)
        lfd f5, lbl_803693C0+8(r0)
        stw r5, p4(r1)
        lfs f6, 0x4c(r25)
        lfd f0, p4(r1)
        stw r4, p5+4(r1)
        fsubs f2, f0, f5
        lfs f3, lbl_803693D4(r0)
        stw r5, p5(r1)
        lfd f0, p5(r1)
        stw r3, p6+4(r1)
        fsubs f1, f0, f5
        stw r5, p6(r1)
        lfd f0, p6(r1)
        fmadds f1, f2, f6, f1
        stw r0, p7+4(r1)
        fsubs f4, f0, f5
        stw r5, p7(r1)
        lfd f0, p7(r1)
        stw r3, p8+4(r1)
        fsubs f2, f0, f5
        stw r5, p8(r1)
        lfd f0, p8(r1)
        fmadds f2, f4, f6, f2
        fsubs f4, f0, f5
        bl Prim2DSetVertex1
        b L4D8_6E0
    L4D8_61C:
        lis r3, 0x4330
        xoris r4, r30, 0x8000
        xoris r0, r29, 0x8000
        stw r4, p8+4(r1)
        lfs f3, lbl_803693D4(r0)
        stw r3, p8(r1)
        lfd f2, lbl_803693C0+8(r0)
        fmr f4, f3
        lfd f0, p8(r1)
        stw r0, p7+4(r1)
        fsubs f1, f0, f2
        stw r3, p7(r1)
        lfd f0, p7(r1)
        fsubs f2, f0, f2
        bl Prim2DSetVertex0
        lis r5, 0x4330
        xoris r6, r26, 0x8000
        xoris r3, r27, 0x8000
        xoris r4, r30, 0x8000
        xoris r0, r29, 0x8000
        stw r6, p6+4(r1)
        lfd f4, lbl_803693C0+8(r0)
        stw r5, p6(r1)
        lfs f5, 0x4c(r25)
        lfd f0, p6(r1)
        stw r4, p5+4(r1)
        fsubs f2, f0, f4
        stw r5, p5(r1)
        lfd f0, p5(r1)
        stw r3, p4+4(r1)
        fsubs f1, f0, f4
        stw r5, p4(r1)
        lfd f0, p4(r1)
        fmadds f1, f2, f5, f1
        stw r0, p3+4(r1)
        fsubs f3, f0, f4
        stw r5, p3(r1)
        lfd f0, p3(r1)
        stw r6, p2+4(r1)
        fsubs f2, f0, f4
        stw r5, p2(r1)
        lfd f0, p2(r1)
        fmadds f2, f3, f5, f2
        stw r3, p1+4(r1)
        fsubs f3, f0, f4
        stw r5, p1(r1)
        lfd f0, p1(r1)
        fsubs f4, f0, f4
        bl Prim2DSetVertex1
    L4D8_6E0:
        mr r3, r31
        mr r4, r31
        mr r5, r31
        clrlwi r6, r24, 24
        bl Prim2DSetColor
        bl Prim2DIncrementPrimCount
        lwz r4, 0x34(r25)
        lhz r0, 0x18(r4)
        rlwinm. r0, r0, 0, 30, 30
        beq L4D8_93C
        lhz r5, 0x46(r25)
        li r3, 0x3
        rlwinm. r0, r5, 0, 30, 30
        beq L4D8_71C
        li r3, 0x6
    L4D8_71C:
        clrlwi. r0, r5, 31
        lhz r28, 0x14(r4)
        lhz r27, 0x16(r4)
        mr r21, r3
        beq L4D8_734
        subf r28, r28, r26
    L4D8_734:
        lwz r3, 0x30(r25)
        mr r4, r21
        add r28, r28, r30
        add r27, r27, r29
        bl GetEntryByIndex
        lhz r0, 0x46(r25)
        lwz r3, 0x0(r3)
        clrlwi. r0, r0, 31
        lhz r29, 0x2(r3)
        lhz r30, 0x0(r3)
        beq L4D8_764
        subf r28, r29, r28
    L4D8_764:
        bl Prim2DBeginStateSetup
        lwz r3, 0x30(r25)
        mr r4, r21
        lbz r5, 0x40(r25)
        li r6, 0x11
        bl fn_80009EB0
        bl Prim2DEndStateSetup
        li r3, 0x1
        bl Prim2DAddPrimitive
        lhz r0, 0x46(r25)
        clrlwi. r0, r0, 31
        beq L4D8_860
        lis r4, 0x4330
        xoris r5, r28, 0x8000
        xoris r3, r27, 0x8000
        xoris r0, r29, 0x8000
        stw r5, p8+4(r1)
        lfd f3, lbl_803693C0+8(r0)
        stw r4, p8(r1)
        lfs f4, lbl_803693D4(r0)
        lfd f0, p8(r1)
        stw r3, p7+4(r1)
        fsubs f1, f0, f3
        stw r4, p7(r1)
        lfd f0, p7(r1)
        stw r0, p6+4(r1)
        fsubs f2, f0, f3
        stw r4, p6(r1)
        lfd f0, p6(r1)
        fsubs f3, f0, f3
        bl Prim2DSetVertex0
        lis r5, 0x4330
        xoris r3, r30, 0x8000
        xoris r6, r29, 0x8000
        xoris r4, r28, 0x8000
        xoris r0, r27, 0x8000
        stw r6, p5+4(r1)
        lfd f5, lbl_803693C0+8(r0)
        stw r5, p5(r1)
        lfs f6, 0x4c(r25)
        lfd f0, p5(r1)
        stw r4, p4+4(r1)
        fsubs f2, f0, f5
        lfs f3, lbl_803693D4(r0)
        stw r5, p4(r1)
        lfd f0, p4(r1)
        stw r3, p3+4(r1)
        fsubs f1, f0, f5
        stw r5, p3(r1)
        lfd f0, p3(r1)
        fmadds f1, f2, f6, f1
        stw r0, p2+4(r1)
        fsubs f4, f0, f5
        stw r5, p2(r1)
        lfd f0, p2(r1)
        stw r3, p1+4(r1)
        fsubs f2, f0, f5
        stw r5, p1(r1)
        lfd f0, p1(r1)
        fmadds f2, f4, f6, f2
        fsubs f4, f0, f5
        bl Prim2DSetVertex1
        b L4D8_924
    L4D8_860:
        lis r3, 0x4330
        xoris r4, r28, 0x8000
        xoris r0, r27, 0x8000
        stw r4, p8+4(r1)
        lfs f3, lbl_803693D4(r0)
        stw r3, p8(r1)
        lfd f2, lbl_803693C0+8(r0)
        fmr f4, f3
        lfd f0, p8(r1)
        stw r0, p7+4(r1)
        fsubs f1, f0, f2
        stw r3, p7(r1)
        lfd f0, p7(r1)
        fsubs f2, f0, f2
        bl Prim2DSetVertex0
        lis r5, 0x4330
        xoris r6, r29, 0x8000
        xoris r3, r30, 0x8000
        xoris r4, r28, 0x8000
        xoris r0, r27, 0x8000
        stw r6, p6+4(r1)
        lfd f4, lbl_803693C0+8(r0)
        stw r5, p6(r1)
        lfs f5, 0x4c(r25)
        lfd f0, p6(r1)
        stw r4, p5+4(r1)
        fsubs f2, f0, f4
        stw r5, p5(r1)
        lfd f0, p5(r1)
        stw r3, p4+4(r1)
        fsubs f1, f0, f4
        stw r5, p4(r1)
        lfd f0, p4(r1)
        fmadds f1, f2, f5, f1
        stw r0, p3+4(r1)
        fsubs f3, f0, f4
        stw r5, p3(r1)
        lfd f0, p3(r1)
        stw r6, p2+4(r1)
        fsubs f2, f0, f4
        stw r5, p2(r1)
        lfd f0, p2(r1)
        fmadds f2, f3, f5, f2
        stw r3, p1+4(r1)
        fsubs f3, f0, f4
        stw r5, p1(r1)
        lfd f0, p1(r1)
        fsubs f4, f0, f4
        bl Prim2DSetVertex1
    L4D8_924:
        mr r3, r31
        mr r4, r31
        mr r5, r31
        clrlwi r6, r24, 24
        bl Prim2DSetColor
        bl Prim2DIncrementPrimCount
    L4D8_93C:
        lwz r3, 0x34(r25)
        lhz r0, 0x18(r3)
        clrlwi. r0, r0, 31
        beq L4D8_end
        mr r3, r25
        mr r4, r22
        mr r5, r23
        mr r6, r24
        li r7, 0x7
        bl fn_8007B1C4
        mr r3, r25
        mr r4, r22
        mr r5, r23
        mr r6, r24
        li r7, 0xa
        bl fn_8007B1C4
    L4D8_end:
    }
}
