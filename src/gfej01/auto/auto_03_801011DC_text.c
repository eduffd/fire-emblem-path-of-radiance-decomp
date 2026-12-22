extern void fn_801011DC(...);
extern void fn_8000BC74(...);
extern void fn_8000C040(...);
extern void fn_80023790(...);
extern void fn_800A67A4(...);
extern unsigned char lbl_8026CFB0;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80289640;
extern unsigned char lbl_80289874;
extern unsigned char lbl_802898F0;
extern unsigned char lbl_80289944;
extern unsigned char lbl_80289998;
extern unsigned char lbl_8036535C;
extern unsigned char lbl_80365360;
extern unsigned char lbl_80365364;
extern unsigned char lbl_80365368;
extern unsigned char lbl_8036536C;
extern unsigned char lbl_80365370;
extern unsigned char lbl_80365374;
extern unsigned char lbl_80365378;

asm void fn_801011DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026CFB0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xb6
    stw r31, 0xc(r1)
    bl fn_8000BC74
    mr r31, r3
    bl fn_800A67A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    lbz r0, lbl_8036535C(r0)
    extsb. r0, r0
    bne L_80101230
    lis r3, lbl_80289998@ha
    li r0, 0x1
    addi r3, r3, lbl_80289998@l
    stb r0, lbl_8036535C(r0)
    stw r3, lbl_80365360(r0)
    L_80101230:
    lbz r0, lbl_80365364(r0)
    extsb. r0, r0
    bne L_80101250
    lis r3, lbl_80289944@ha
    li r0, 0x1
    addi r3, r3, lbl_80289944@l
    stb r0, lbl_80365364(r0)
    stw r3, lbl_80365368(r0)
    L_80101250:
    lbz r0, lbl_8036536C(r0)
    extsb. r0, r0
    bne L_80101270
    lis r3, lbl_802898F0@ha
    li r0, 0x1
    addi r3, r3, lbl_802898F0@l
    stb r0, lbl_8036536C(r0)
    stw r3, lbl_80365370(r0)
    L_80101270:
    lbz r0, lbl_80365374(r0)
    extsb. r0, r0
    bne L_801012AC
    lis r3, lbl_8027F148@ha
    lis r4, lbl_80289640@ha
    addi r0, r3, lbl_8027F148@l
    la r5, lbl_80365378
    lis r3, lbl_80289874@ha
    stw r0, 0x4(r5)
    addi r4, r4, lbl_80289640@l
    li r0, 0x1
    addi r3, r3, lbl_80289874@l
    stw r4, lbl_80365378(r0)
    stw r3, 0x4(r5)
    stb r0, lbl_80365374(r0)
    L_801012AC:
    mr r4, r31
    la r3, lbl_80365378
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
