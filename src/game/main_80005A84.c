
extern void HeapAllocWrapper(...);

extern unsigned char lbl_80267B60[];
extern int lbl_80367100;

asm void fn_80005A84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr. r29, r3
    bne L05AAC
    li r29, 0x34
    L05AAC:
    cmpwi r30, 0x0
    bne L05AB8
    li r30, 0x200
    L05AB8:
    lis r4, lbl_80267B60@ha
    li r3, 0x40
    addi r4, r4, lbl_80267B60@l
    li r5, 0x0
    addi r4, r4, 0x1c
    bl HeapAllocWrapper
    mr r31, r3
    addi r0, r29, 0x8
    stw r31, lbl_80367100(r0)
    rlwinm r0, r0, 0, 24, 29
    lis r3, lbl_80267B60@ha
    li r7, 0x8
    sth r0, 0x4(r31)
    addi r3, r3, lbl_80267B60@l
    li r6, 0x0
    li r0, 0x1
    sth r30, 0x6(r31)
    addi r4, r3, 0x1c
    li r5, 0x0
    sth r7, 0x34(r31)
    sth r6, 0x36(r31)
    stb r6, 0x16(r31)
    stb r6, 0x17(r31)
    stb r0, 0x18(r31)
    sth r6, 0x3c(r31)
    lha r3, 0x6(r31)
    lha r0, 0x4(r31)
    slwi r30, r3, 2
    mullw r0, r0, r3
    add r3, r30, r0
    bl HeapAllocWrapper
    stw r3, 0x0(r31)
    li r5, 0x0
    mr r6, r5
    lwz r3, 0x0(r31)
    mr r4, r5
    add r0, r3, r30
    stw r0, 0x0(r3)
    b L05B80
    L05B54:
    lha r0, 0x4(r31)
    lwz r7, 0x0(r31)
    mullw r0, r0, r5
    addi r5, r5, 0x1
    lwz r3, 0x0(r7)
    add r0, r3, r0
    stwx r0, r7, r6
    lwz r3, 0x0(r31)
    lwzx r3, r3, r6
    addi r6, r6, 0x4
    stb r4, 0x0(r3)
    L05B80:
    lha r0, 0x6(r31)
    cmpw r5, r0
    blt L05B54
    lwz r3, lbl_80367100(r0)
    li r0, 0x0
    li r5, 0x10
    li r4, 0x260
    sth r0, 0x8(r3)
    li r0, 0x1a0
    lwz r3, lbl_80367100(r0)
    sth r5, 0xa(r3)
    lwz r3, lbl_80367100(r0)
    sth r4, 0xc(r3)
    lwz r3, lbl_80367100(r0)
    sth r0, 0xe(r3)
    lwz r3, lbl_80367100(r0)
    sth r5, 0x12(r3)
    lwz r3, lbl_80367100(r0)
    lha r4, 0x8(r3)
    lha r0, 0xc(r3)
    add r0, r4, r0
    cmpwi r0, 0x280
    ble L05BE4
    subfic r0, r4, 0x27f
    sth r0, 0xc(r3)
    L05BE4:
    lwz r3, lbl_80367100(r0)
    li r0, 0x1a
    sth r0, 0x14(r3)
    lha r3, 0xe(r31)
    subi r0, r3, 0x41
    sth r0, 0x10(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
