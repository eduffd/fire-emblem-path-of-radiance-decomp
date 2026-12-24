
extern void GetItemFlags(...);
extern void fn_8001D580(...);
extern void GetItemSlotByIndex(...);
extern void fn_80037E00(...);
extern void fn_800947E0(...);
extern void fn_80094ABC(...);
extern void fn_800951D0(...);
extern void fn_800C35C4(...);
extern void fn_8014D8DC(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern int lbl_80367468;
extern char lbl_8036746C;

asm void fn_80073A60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    lbz r31, 0xa(r3)
    extsb r31, r31
    cmpwi r31, 0x4
    bne L3AB0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L3B60
    lis r3, lbl_803200AC@ha
    la r4, lbl_8036746C
    addi r3, r3, lbl_803200AC@l
    bl fn_800C35C4
    b L3B60
    L3AB0:
    bne L3ABC
    la r31, lbl_8036746C
    b L3B04
    L3ABC:
    la r3, lbl_8036746C
    bl GetItemFlags
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80367468(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L3AF4
    b L3AF8
    L3AF4:
    li r5, 0x4
    L3AF8:
    add r4, r5, r31
    bl GetItemSlotByIndex
    mr r31, r3
    L3B04:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L3B28
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C35C4
    L3B28:
    mr r3, r31
    bl fn_8001D580
    lwz r3, lbl_80367468(r0)
    bl fn_800947E0
    lwz r3, lbl_80367468(r0)
    bl fn_80037E00
    extsb. r0, r3
    bge L3B54
    lwz r3, lbl_80367468(r0)
    li r4, -0x1
    bl fn_800951D0
    L3B54:
    lwz r3, lbl_80367468(r0)
    la r4, lbl_8036746C
    bl fn_80094ABC
    L3B60:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}