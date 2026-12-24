extern void fn_8005F84C(void *, int, int);
extern int fn_8005F894(void *, int);
extern void CompareStringRange(...);
extern void ConstructString(void *, void *, void *);
extern void fn_800C9B6C(void *, void *);
extern void strlen(...);

extern unsigned char lbl_802720E0[];

int fn_800E5070(void *a, int idx) {
    if (idx < 0)
        goto L_ret0;
    if ((unsigned)idx < *(unsigned *)((char *)a + 0xf8))
        goto L_compute;
L_ret0:
    return 0;
L_compute:
    return *(int *)((char *)a + 0xfc) + idx * 0x1c;
}

asm void fn_800E509C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    li r31, 0x0
    li r27, 0x0
    b L5184
L50C4:
    lwz r0, 0xfc(r28)
    li r25, 0x0
    lwz r7, 0x0(r29)
    add r26, r0, r27
    lwz r5, 0xc(r26)
    cmplw r5, r7
    bne L50FC
    lwz r6, 0x8(r29)
    addi r3, r26, 0xc
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L50FC
    li r25, 0x1
L50FC:
    clrlwi. r0, r25, 24
    beq L517C
    lis r3, lbl_802720E0@ha
    addi r3, r3, lbl_802720E0@l
    addi r3, r3, 0x5
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r7, r3
    addi r6, r4, lbl_802720E0@l
    lwz r5, 0x0(r30)
    mr r3, r30
    li r4, 0x0
    addi r6, r6, 0x5
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L5174
    lwz r5, 0x0(r26)
    li r25, 0x0
    lwz r7, 0x0(r30)
    cmplw r5, r7
    bne L516C
    lwz r6, 0x8(r30)
    mr r3, r26
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L516C
    li r25, 0x1
L516C:
    clrlwi. r0, r25, 24
    beq L517C
L5174:
    mr r3, r26
    b L5194
L517C:
    addi r31, r31, 0x1
    addi r27, r27, 0x1c
L5184:
    lwz r0, 0xf8(r28)
    cmplw r31, r0
    blt L50C4
    li r3, 0x0
L5194:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

void fn_800E51A8(void *a3, void *a4) {
    void *p = *(void **)((char *)a4 + 0x100);
    if (p != 0 && *(int *)((char *)p + 0x18) == *(int *)((char *)a4 + 0xcc)) {
        fn_800C9B6C(a3, p);
    } else {
        int x;
        ConstructString(a3, lbl_802720E0 + 5, &x);
    }
}

void fn_800E5200(void *a3, int a4, int a5) {
    if (a5 != 0)
        fn_8005F84C(*(void **)((char *)a3 + 0xe0), a5, a4 & 0xffff);
    else
        fn_8005F894(*(void **)((char *)a3 + 0xe0), a4 & 0xffff);
}