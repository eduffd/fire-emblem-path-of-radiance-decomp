
extern void OperatorDelete(void* arg0);
extern void FindTableRecord(...);
extern void SetString(...);
extern void DestroyString(void* arg0, int arg1);
extern void ConstructString(...);
extern void fn_800DF724(void* arg0, int arg1);
extern void fn_800E4688(...);
extern void fn_8022C1E8(void* arg0, void (*arg1)(void*, int), int arg2, int arg3);
extern void strlen(...);

extern unsigned char lbl_802723E8[];
extern char lbl_8028DED0[];
extern unsigned char lbl_8028E250[];
extern char lbl_8028E2B0[];


typedef struct M3 {
    unsigned char pad00[0x40];
    void* field40;
    unsigned char pad44[0x1c];
    int field60;
    int field64;
    int field68;
    int field6C;
    unsigned char pad70[0x3c];
    int fieldAC;
    int fieldB0;
    int fieldB4;
    unsigned char fieldB8;
    unsigned char padB9[3];
    unsigned char fieldBC[0x10];
} M3;

asm void fn_800E88A8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r5
    stw r30, 0x78(r1)
    mr r30, r3
    stw r29, 0x74(r1)
    bl fn_800E4688
    lis r3, lbl_8028E250@ha
    li r0, 0x0
    addi r3, r3, lbl_8028E250@l
    stw r3, 0x40(r30)
    stw r0, 0xac(r30)
    stw r0, 0xb0(r30)
    stw r0, 0xb4(r30)
    stw r0, 0xb0(r30)
    lwz r0, 0x60(r30)
    cmpwi r0, 0x0
    bne LE8900
    li r0, 0x40
    stw r0, 0x60(r30)
LE8900:
    lwz r0, 0x64(r30)
    cmpwi r0, 0x0
    bne LE8914
    li r0, 0x20
    stw r0, 0x64(r30)
LE8914:
    li r0, 0x6
    lis r3, lbl_802723E8@ha
    stw r0, 0x68(r30)
    addi r4, r3, lbl_802723E8@l
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    lwz r6, 0x64(r30)
    addi r4, r4, 0x7
    srwi r0, r6, 31
    add r0, r0, r6
    srawi r6, r0, 1
    subi r0, r6, 0x8
    stw r0, 0x6c(r30)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x48
    addi r5, r1, 0x1c
    bl FindTableRecord
    addi r29, r1, 0x48
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xac
    bl SetString
    addi r3, r1, 0x1c
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802723E8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802723E8@l
    addi r5, r1, 0x8
    addi r4, r4, 0xc
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x28
    addi r5, r1, 0x10
    bl FindTableRecord
    lwz r5, 0x28(r1)
    addi r3, r1, 0x10
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb8(r30)
    bl DestroyString
    lwz r0, 0x84(r1)
    mr r3, r30
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

void* fn_800E89EC(M3* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->field40 = lbl_8028E2B0;
        fn_8022C1E8(&arg0->fieldBC, DestroyString, 0xc, 3);
        DestroyString(&arg0->fieldB0, -1);
        if (arg0 != 0) {
            arg0->field40 = lbl_8028DED0;
            fn_800DF724(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}