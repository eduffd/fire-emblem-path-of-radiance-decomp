extern void fn_800067F4(...);
extern void fn_80235530(...);

asm void fn_800067F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, 0x8000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    li r5, 0x0
    stw r29, 0x14(r1)
    mr r29, r7
    lwz r0, 0xf8(r8)
    srwi r6, r0, 2
    bl fn_80235530
    lis r5, 0x8889
    lis r3, 0x91a3
    subi r6, r5, 0x7777
    mulhwu r5, r6, r4
    subi r0, r3, 0x4c3b
    mulhwu r0, r0, r4
    mr r7, r5
    srwi r5, r5, 5
    srwi r7, r7, 5
    mulhwu r3, r6, r5
    srwi r0, r0, 11
    mulli r6, r7, 0x3c
    srwi r3, r3, 5
    mulli r3, r3, 0x3c
    subf r4, r6, r4
    stw r4, 0x0(r29)
    subf r3, r3, r5
    stw r3, 0x0(r31)
    stw r0, 0x0(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
