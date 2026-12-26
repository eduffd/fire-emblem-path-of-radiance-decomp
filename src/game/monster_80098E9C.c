
extern void fn_800056A0(int);
extern void ProcJumpToLabel(void*, int);
extern void ProcClearCallback(void*);
extern int fn_8001B9F4(void*);
extern void fn_80025624(...);
extern int fn_8004BF80(void*);
extern void fn_8004FC70(void*, int);
extern int fn_800504FC(void*, int);
extern void fn_80052FB0(void*, void*, void*);
extern void fn_8005306C(void*);
extern void fn_8005366C(void*, int, int);
extern void fn_800536B0(...);
extern void fn_800536CC(void*, void*);
extern void fn_800536D8(void*, void*);
extern int fn_800537E8(void);
extern void* fn_80053AE8(void*, void*);
extern void* fn_80053C30(void*, void*);
extern void* fn_80055204(void*, int);
extern void fn_8005F7F0(...);
extern int fn_8005F9B8(void*, int);
extern void* fn_800958A4(int);
extern void fn_800958C4(...);
extern void fn_80095934(...);
extern void* fn_80095FF8(int);
extern int fn_80096C78(int);
extern int fn_80096D64(void);
extern void fn_800970C8(...);
extern int fn_800971F8(int);
extern void fn_800975C4(...);
extern int fn_80097740(void);
extern void* fn_80098094(void);
extern void* fn_8009809C(void);
extern void* fn_800980E8(int);
extern void* fn_80098140(void);
extern void fn_800983E0(void*, void*);
extern void* fn_800984FC(void*);
extern void fn_80098670(...);
extern void fn_8009A0A4(...);
extern void fn_80147548(...);
extern void fn_8017DF54(...);
extern void fn_8017E0C0(...);
extern void fn_8017F040(...);
extern void fn_8017F474(...);
extern void fn_8017F70C(...);
extern void fn_80184578(void*, void*, void*);
extern void fn_80184688(...);
extern void fn_80184A00(void*, void*, int, void*);
extern void fn_80184BE8(...);
extern void fn_80184C7C(void*, int, int, int);
extern void fn_8018CFA4(...);

extern unsigned char lbl_8026D230[];
extern int lbl_80367240;
extern float lbl_803697DC;

void fn_80098E9C(void* arg0) {
    struct { float x, y, z; } o1, o2, t1, t2;
    int* flags;
    void* p;
    void* obj;

    p = fn_80098140();
    flags = (int*)((char*)p + 0x1c);
    if ((fn_8005F9B8(flags, 2) & 0xFF) != 0) {
        obj = fn_80053C30(fn_80055204(*(void**)(*(void**)((char*)arg0 + 0x38)), 0), arg0);
        *(float*)((char*)*(void**)((char*)obj + 0x30) + 0x1c) = lbl_803697DC;
        fn_800536CC(obj, *(void**)(*(void**)((char*)arg0 + 0x38)));
        fn_800536D8(obj, *(void**)(*(void**)((char*)arg0 + 0x3c)));
        *(void**)((char*)*(void**)((char*)obj + 0x30) + 0x40) = fn_80098670;
        *(int*)((char*)*(void**)((char*)obj + 0x30) + 8) |= 0x200;
        fn_8005366C(obj, 0, *(short*)((char*)arg0 + 0x46));
        switch (*(unsigned char*)((char*)arg0 + 0x34)) {
        case 1:
            fn_800983E0(&t1, *(void**)((char*)arg0 + 0x38));
            o1.x = t1.x;
            o1.y = t1.y;
            o1.z = t1.z;
            fn_800983E0(&t2, *(void**)((char*)arg0 + 0x3c));
            o2.x = t2.x;
            o2.y = t2.y;
            o2.z = t2.z;
            fn_80052FB0(obj, &o1, &o2);
            break;
        }
        fn_8005306C(obj);
        *flags |= 0x80;
        *(unsigned char*)((char*)arg0 + 0x41) -= 1;
        if (*(signed char*)((char*)arg0 + 0x41) > 0) {
            *(short*)((char*)arg0 + 0x46) = fn_80097740();
            *(void**)((char*)arg0 + 0x38) = fn_80098094();
            *(void**)((char*)arg0 + 0x3c) = fn_8009809C();
            *(unsigned char*)((char*)arg0 + 0x43) = 0;
        }
    }
    if ((fn_8005F9B8(flags, 8) & 0xFF) != 0) {
        *flags |= 0x40;
    }
    if ((*flags & 0xC0) != 0 && (fn_800537E8() & 0xFF) == 0) {
        *flags &= ~0xC0;
    }
    if (fn_8004BF80(p) & 0xFF) {
        fn_80184C7C(p, 8, 8, 0);
        ProcClearCallback(arg0);
    }
}

asm void fn_80099094(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    lha r29, 0x46(r3)
    mr r3, r29
    bl fn_800975C4
    lwz r4, 0x38(r31)
    lfs f0, 0xc(r4)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r30, 0x4c(r1)
    cmpwi r30, 0x0
    bne L991c4
    mr r3, r29
    bl fn_800970C8
    mr r30, r3
    mr r3, r29
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r31)
    mr r4, r30
    bl fn_80095934
    cmplwi r3, 0x0
    beq L99134
    mr r4, r31
    bl fn_80053C30
    lwz r4, 0x38(r31)
    mr r29, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r31)
    mr r3, r29
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r29
    bl fn_8005306C
    L99134:
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9914c
    lwz r3, 0x280(r3)
    b L99150
    L9914c:
    li r3, 0x0
    L99150:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r31)
    addi r3, r1, 0x14
    bl fn_800983E0
    lwz r4, 0x14(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x18(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x1c(r1)
    addi r3, r3, 0xe3
    stw r4, 0x8(r1)
    addi r4, r1, 0x8
    li r5, 0x64
    stw r6, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80147548
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99320
    lwz r3, 0x38(r31)
    mr r4, r31
    bl fn_8017F70C
    b L99320
    L991c4:
    addi r3, r1, 0x2c
    bl fn_800983E0
    lwz r7, 0x2c(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0x104
    stw r7, 0x20(r1)
    addi r4, r1, 0x38
    li r5, 0x64
    stw r6, 0x24(r1)
    stw r0, 0x28(r1)
    stw r7, 0x38(r1)
    stw r6, 0x3c(r1)
    stw r0, 0x40(r1)
    bl fn_80147548
    lwz r4, 0x38(r31)
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L99220
    lwz r0, 0x280(r3)
    b L99224
    L99220:
    li r0, 0x0
    L99224:
    cmplwi r0, 0x0
    beq L992ac
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L99240
    lwz r3, 0x280(r3)
    b L99244
    L99240:
    li r3, 0x0
    L99244:
    li r4, 0x9
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x38(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9926c
    lwz r3, 0x280(r3)
    b L99270
    L9926c:
    li r3, 0x0
    L99270:
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    lwz r3, 0x38(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99298
    lwz r3, 0x280(r3)
    b L9929c
    L99298:
    li r3, 0x0
    L9929c:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    L992ac:
    mr r7, r31
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lis r3, lbl_8026D230@ha
    mr r4, r31
    addi r3, r3, lbl_8026D230@l
    addi r3, r3, 0x119
    bl fn_80053C30
    lfs f1, 0x20(r1)
    lfs f2, 0x24(r1)
    lfs f3, 0x28(r1)
    bl fn_800536B0
    lwz r3, 0x38(r31)
    mr r4, r30
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99314
    lwz r3, 0x38(r31)
    mr r4, r30
    mr r5, r31
    bl fn_8017F040
    L99314:
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    L99320:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8009933C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r31, r3
    bl fn_80098140
    mr r29, r3
    addi r30, r29, 0x1c
    mr r3, r30
    bl fn_8005F7F0
    clrlwi. r0, r3, 24
    beq L998dc
    lha r3, 0x46(r31)
    bl fn_800970C8
    mr r27, r3
    lha r3, 0x46(r31)
    bl fn_800971F8
    cmpwi r27, 0x52
    mr r28, r3
    beq L99740
    bge L99820
    cmpwi r27, 0x50
    bge L9939c
    b L99820
    L9939c:
    mr r3, r30
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99820
    lbz r0, 0x41(r31)
    extsb. r0, r0
    bgt L993cc
    lha r4, 0x46(r31)
    mr r3, r31
    bl fn_8009A0A4
    b L99820
    L993cc:
    clrlwi. r0, r28, 31
    beq L995bc
    lha r28, 0x46(r31)
    mr r3, r28
    bl fn_800971F8
    mr r27, r3
    mr r3, r28
    bl fn_800975C4
    mr r3, r27
    bl fn_800958C4
    mr. r4, r3
    beq L99408
    lwz r3, 0x3c(r31)
    mr r5, r31
    bl fn_8017DF54
    L99408:
    lwz r3, 0x3c(r31)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r27, 0x54(r1)
    cmpwi r27, 0x0
    bne L99510
    mr r3, r28
    bl fn_800970C8
    mr r27, r3
    mr r3, r28
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r31)
    mr r4, r27
    bl fn_80095934
    cmplwi r3, 0x0
    beq L99480
    mr r4, r31
    bl fn_80053C30
    lwz r4, 0x38(r31)
    mr r27, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r31)
    mr r3, r27
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r27
    bl fn_8005306C
    L99480:
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99498
    lwz r3, 0x280(r3)
    b L9949c
    L99498:
    li r3, 0x0
    L9949c:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r31)
    addi r3, r1, 0x2c
    bl fn_800983E0
    lwz r4, 0x2c(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0xe3
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    li r5, 0x64
    stw r6, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_80147548
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99548
    lwz r3, 0x3c(r31)
    mr r4, r31
    bl fn_8017F70C
    b L99548
    L99510:
    mr r3, r31
    mr r4, r28
    bl fn_8009A0A4
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99548
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017F040
    L99548:
    lwz r3, 0x38(r31)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r27, 0x54(r1)
    cmpwi r27, 0x0
    beq L99730
    mr r4, r27
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L9958c
    lwz r3, 0x38(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017F040
    L9958c:
    lwz r3, 0x38(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L995a4
    lwz r3, 0x280(r3)
    b L995a8
    L995a4:
    li r3, 0x0
    L995a8:
    mr r6, r31
    li r4, 0x1
    li r5, 0x20
    bl fn_80184688
    b L99730
    L995bc:
    lha r28, 0x46(r31)
    mr r3, r28
    bl fn_800971F8
    mr r27, r3
    mr r3, r28
    bl fn_800975C4
    mr r3, r27
    bl fn_800958C4
    mr. r4, r3
    beq L995f0
    lwz r3, 0x3c(r31)
    mr r5, r31
    bl fn_8017DF54
    L995f0:
    lwz r3, 0x3c(r31)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r27, 0x54(r1)
    cmpwi r27, 0x0
    bne L996f8
    mr r3, r28
    bl fn_800970C8
    mr r27, r3
    mr r3, r28
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r31)
    mr r4, r27
    bl fn_80095934
    cmplwi r3, 0x0
    beq L99668
    mr r4, r31
    bl fn_80053C30
    lwz r4, 0x38(r31)
    mr r27, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r31)
    mr r3, r27
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r27
    bl fn_8005306C
    L99668:
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99680
    lwz r3, 0x280(r3)
    b L99684
    L99680:
    li r3, 0x0
    L99684:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r31)
    addi r3, r1, 0x14
    bl fn_800983E0
    lwz r4, 0x14(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x18(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x1c(r1)
    addi r3, r3, 0xe3
    stw r4, 0x8(r1)
    addi r4, r1, 0x8
    li r5, 0x64
    stw r6, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80147548
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99730
    lwz r3, 0x3c(r31)
    mr r4, r31
    bl fn_8017F70C
    b L99730
    L996f8:
    mr r3, r31
    mr r4, r28
    bl fn_8009A0A4
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99730
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017F040
    L99730:
    lbz r3, 0x41(r31)
    subi r0, r3, 0x1
    stb r0, 0x41(r31)
    b L99820
    L99740:
    mr r3, r30
    li r4, 0x1
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99820
    lha r3, 0x46(r31)
    bl fn_800975C4
    lbz r0, 0x34(r31)
    cmplwi r0, 0x1
    beq L997c0
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99780
    lwz r3, 0x280(r3)
    b L99784
    L99780:
    li r3, 0x0
    L99784:
    li r4, 0x7
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L997ac
    lwz r3, 0x280(r3)
    b L997b0
    L997ac:
    li r3, 0x0
    L997b0:
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    L997c0:
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L997d8
    lwz r3, 0x3c(r31)
    mr r4, r31
    bl fn_8017F474
    L997d8:
    lwz r4, 0x3c(r31)
    addi r3, r1, 0x44
    bl fn_800983E0
    lwz r4, 0x44(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x48(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x4c(r1)
    addi r3, r3, 0xf6
    stw r4, 0x38(r1)
    addi r4, r1, 0x38
    li r5, 0x64
    stw r6, 0x3c(r1)
    stw r0, 0x40(r1)
    bl fn_80147548
    lbz r3, 0x41(r31)
    subi r0, r3, 0x1
    stb r0, 0x41(r31)
    L99820:
    cmplwi r30, 0x0
    beq L9989c
    lbz r27, 0x43(r31)
    mr r3, r30
    li r4, 0x1
    extsb r27, r27
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99850
    lbz r3, 0x43(r31)
    subi r0, r3, 0x1
    stb r0, 0x43(r31)
    L99850:
    mr r3, r30
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99870
    lbz r3, 0x43(r31)
    addi r0, r3, 0x1
    stb r0, 0x43(r31)
    L99870:
    lbz r3, 0x43(r31)
    extsb r0, r3
    cmpw r27, r0
    beq L998b0
    extsb. r0, r3
    bne L998b0
    lbz r0, 0x41(r31)
    extsb. r0, r0
    ble L998b0
    li r0, 0x1
    b L998b4
    L9989c:
    lbz r0, 0x41(r31)
    extsb. r0, r0
    ble L998b0
    li r0, 0x1
    b L998b4
    L998b0:
    li r0, 0x0
    L998b4:
    clrlwi. r0, r0, 24
    beq L998dc
    bl fn_80097740
    sth r3, 0x46(r31)
    bl fn_80098094
    stw r3, 0x38(r31)
    bl fn_8009809C
    stw r3, 0x3c(r31)
    li r0, 0x0
    stb r0, 0x43(r31)
    L998dc:
    mr r3, r29
    bl fn_8004BF80
    clrlwi. r0, r3, 24
    beq L99908
    mr r3, r29
    li r4, 0x8
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    mr r3, r31
    bl ProcClearCallback
    L99908:
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

void fn_8009991C(void* arg0) {
    void* p;
    void* q;
    int tmp;
    p = fn_80098140();
    q = fn_800984FC(*(void**)((char*)arg0 + 0x38));
    if (q != 0) {
        tmp = fn_8001B9F4(q);
        fn_80184578(p, &tmp, arg0);
    }
    fn_80184C7C(p, *(short*)((char*)arg0 + 0x44), 8, 0);
}

void fn_80099994(void* arg0) {
    void* p;
    int n;
    int r;
    p = fn_80098140();
    n = fn_800971F8(*(short*)((char*)arg0 + 0x46));
    r = fn_80096C78(*(short*)((char*)arg0 + 0x46));
    *(short*)((char*)arg0 + 0x44) = -1;
    if ((n & 0xFFC00000) != 0) {
        if ((fn_800504FC(p, 4) & 0xFF) != 0) {
            *(short*)((char*)arg0 + 0x44) = 4;
            goto done;
        }
    }
    switch (fn_80096D64()) {
    case 0:
    case 3:
        if ((r & 0xFF) != 0 && (fn_800504FC(p, 3) & 0xFF) != 0) {
            *(short*)((char*)arg0 + 0x44) = 3;
        } else {
            *(short*)((char*)arg0 + 0x44) = 2;
        }
        break;
    case 1:
    case 2:
        if ((r & 0xFF) != 0 && (fn_800504FC(p, 0xd) & 0xFF) != 0) {
            *(short*)((char*)arg0 + 0x44) = 0xd;
        } else {
            *(short*)((char*)arg0 + 0x44) = 0xc;
        }
        break;
    }
done:
    if (*(short*)((char*)arg0 + 0x44) < 0) {
        fn_800056A0(0);
        ProcJumpToLabel(arg0, 7);
    } else {
        fn_8004FC70(p, *(short*)((char*)arg0 + 0x44));
    }
}

void fn_80099AD0(void* arg0) {
    void* arr[3];
    int i;
    void* obj;
    void* res;
    void* r;
    float b[3];
    float a[3];

    if ((fn_800971F8(*(short*)((char*)arg0 + 0x46)) & 0x40000) == 0) {
        return;
    }
    arr[0] = fn_800980E8(0);
    arr[1] = fn_800958A4(0);
    arr[2] = fn_800958A4(1);
    for (i = 0; i < 3; i++) {
        if (arr[i] == 0) {
            return;
        }
    }
    obj = fn_800980E8(1);
    a[0] = *(float*)((char*)obj + 4);
    a[1] = *(float*)((char*)obj + 8);
    a[2] = *(float*)((char*)obj + 0xc);
    for (i = 0; i < 3; i++) {
        fn_80184A00(arr[i], obj, 0x18, arg0);
        b[0] = *(float*)((char*)arr[i] + 4);
        b[1] = *(float*)((char*)arr[i] + 8);
        b[2] = *(float*)((char*)arr[i] + 0xc);
        res = fn_80095FF8(0x40000);
        if (res != 0) {
            r = fn_80053AE8(res, arg0);
            fn_80052FB0(r, b, a);
        }
    }
}
