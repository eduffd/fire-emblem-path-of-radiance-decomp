
typedef struct Link {
    struct Link* f0;
    struct Link* f4;
    unsigned long f8;
} Link;

typedef struct Work {
    unsigned char pad00[0x30];
    unsigned char f30;
    unsigned char pad31[3];
    unsigned long f34;
    Link f38;
} Work;

extern void fn_8013FC68(...);
extern void fn_8013FCE0(void** out, unsigned long* count, void** n0,
                        void** n1);
extern void fn_80140830(...);

extern unsigned char lbl_802922D8[];
extern unsigned char lbl_802922E4[];

asm void FindWorkValue(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    addi r28, r3, 0x38
    mr r26, r4
    mr r27, r5
    stw r28, 0x24(r1)
    extsh r30, r26
    clrlwi r31, r5, 24
    li r4, 0x0
    stw r28, 0x20(r1)
    stw r28, 0x1c(r1)
    lwz r29, 0x3c(r3)
    stw r28, 0x18(r1)
    stw r29, 0x14(r1)
    stw r29, 0x10(r1)
    stw r29, 0xc(r1)
    stw r29, 0x8(r1)
    b L4002C
L3FFE4:
    lwz r3, 0x0(r28)
    lwz r3, 0x8(r3)
    lha r0, 0x8(r3)
    cmpw r30, r0
    bne L40000
    mr r4, r3
    b L40034
L40000:
    cmplwi r31, 0x0
    beq L40028
    lwz r12, 0x0(r3)
    mr r4, r26
    mr r5, r27
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    bne L40034
L40028:
    lwz r28, 0x0(r28)
L4002C:
    cmplw r28, r29
    bne L3FFE4
L40034:
    lmw r26, 0x28(r1)
    mr r3, r4
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8014004C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r4
    beq L400E0
    addi r4, r5, 0x38
    lwz r3, 0x3c(r5)
    b L40078
L40074:
    lwz r3, 0x4(r3)
L40078:
    cmplw r3, r4
    beq L4008C
    lwz r0, 0x8(r3)
    cmplw r0, r31
    bne L40074
L4008C:
    cmplw r3, r4
    beq L400E0
    stw r3, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r5, 0x34
    addi r5, r1, 0xc
    bl fn_8013FC68
    cmplwi r31, 0x0
    beq L400E0
    lwz r3, 0x4(r31)
    subic. r0, r3, 0x1
    stw r0, 0x4(r31)
    bne L400E0
    cmplwi r31, 0x0
    beq L400E0
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x0(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
L400E0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

void AddWorkValue(Work* work, void* val) {
    void* c;
    void* d;

    if (val != 0) {
        Link* it;
        Link* end = &work->f38;
        it = end->f4;
        while (it != end && it->f8 != (unsigned long)val) {
            it = it->f4;
        }
        if (it == end) {
            c = end;
            fn_8013FCE0(&d, &work->f34, &c, &val);
            if (val != 0) {
                *(unsigned int*)((char*)val + 4) += 1;
            }
        }
    }
}

asm void fn_8014017C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r8, lbl_802922E4@ha
    lis r7, lbl_802922D8@ha
    stw r0, 0x44(r1)
    addi r9, r8, lbl_802922E4@l
    addi r11, r7, lbl_802922D8@l
    mr r8, r6
    stw r31, 0x3c(r1)
    addi r6, r1, 0x2c
    addi r7, r1, 0x14
    stw r30, 0x38(r1)
    lwz r30, 0x0(r9)
    lwz r31, 0x4(r9)
    lwz r12, 0x8(r9)
    lwz r10, 0x0(r11)
    lwz r9, 0x4(r11)
    lwz r0, 0x8(r11)
    stw r30, 0x8(r1)
    stw r31, 0xc(r1)
    stw r12, 0x10(r1)
    stw r30, 0x14(r1)
    stw r31, 0x18(r1)
    stw r12, 0x1c(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r0, 0x28(r1)
    stw r10, 0x2c(r1)
    stw r9, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_80140830
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
