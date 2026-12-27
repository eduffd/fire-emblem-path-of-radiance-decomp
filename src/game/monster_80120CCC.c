
extern void EvaluateEaseCurve(...);
extern void FindProcInstanceByName(...);
extern void FindProcInstance(...);
extern void ProcClearCallback(...);
extern void DestroyProcInstance(...);
extern void CreateProcInstance(...);
extern unsigned char lbl_80274CE0[];
extern unsigned char lbl_80290200[];
extern unsigned char lbl_8029023C[];
extern short lbl_80367A58;
extern int lbl_80367110;
extern void *lbl_80367240;
extern double lbl_8036A250;

void fn_80120CFC(void *arg0) {
    void *g;
    void *proc;
    unsigned int f4;
    unsigned int f8;
    unsigned char state;
    unsigned char ok;

    if ((*(unsigned short *)arg0 & 8) != 0) {
        return;
    }
    g = lbl_80367240;
    f4 = *(unsigned int *)((char *)g + 4);
    f8 = *(unsigned int *)((char *)g + 8);
    if ((f4 & (f8 ^ f4) & 0x200) == 0) {
        return;
    }
    if (((void *(*)(void *))FindProcInstanceByName)(lbl_80274CE0 + 0x34) != 0) {
        return;
    }
    if (lbl_80367110 & 3) {
        ok = 0;
    } else {
        proc = ((void *(*)(void *))FindProcInstance)(lbl_80290200);
        if (proc == 0) {
            ok = 0;
        } else {
            state = *(unsigned char *)((char *)proc + 0x50);
            if (state == 0 || state == 0xff) {
                ok = 0;
            } else {
                ok = 1;
            }
        }
    }
    if (ok != 0) {
        return;
    }
    if (*(unsigned short *)((char *)arg0 + 2) >= 3) {
        *(unsigned short *)arg0 |= 4;
    }
}

void fn_80120DD4(void *arg0, unsigned char arg1) {
    unsigned char old;
    void *proc;

    old = *(unsigned char *)((char *)arg0 + 0x41);
    if (old == arg1) {
        return;
    }
    proc = ((void *(*)(void *, void *))CreateProcInstance)(lbl_8029023C, arg0);
    *(void **)((char *)proc + 0x30) = arg0;
    *(unsigned char *)((char *)proc + 0x36) = 0;
    *(unsigned char *)((char *)proc + 0x37) = 4;
    *(unsigned char *)((char *)proc + 0x34) = old;
    *(unsigned char *)((char *)proc + 0x35) = arg1;
}

asm void fn_80120E4C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_8036A250(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r4, 0x36(r3)
    li r3, 0x0
    stw r6, 0x8(r1)
    addi r0, r4, 0x1
    stb r0, 0x36(r31)
    lbz r7, 0x34(r31)
    lbz r5, 0x35(r31)
    stw r7, 0xc(r1)
    lbz r4, 0x36(r31)
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    lbz r0, 0x37(r31)
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lwz r3, 0x30(r31)
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stb r0, 0x41(r3)
    lbz r3, 0x36(r31)
    lbz r0, 0x37(r31)
    cmplw r3, r0
    bne L20EF8
    mr r3, r31
    bl ProcClearCallback
    L20EF8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80120F0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    la r29, lbl_80367A58
    lhz r30, lbl_80367A58(r0)
    lwz r3, lbl_80367110(r0)
    rlwinm. r0, r30, 0, 25, 25
    lhz r31, 0x2(r29)
    ori r3, r3, 0x2
    stw r3, lbl_80367110(r0)
    bne L20F70
    lis r3, lbl_80290200@ha
    addi r3, r3, lbl_80290200@l
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L20F70
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L20F6C
    bl DestroyProcInstance
    b L20F70
    L20F6C:
    bl ProcClearCallback
    L20F70:
    sth r30, lbl_80367A58(r0)
    sth r31, 0x2(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
