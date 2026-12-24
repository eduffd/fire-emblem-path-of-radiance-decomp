
extern void __register_global_object(...);
extern void fn_80019E24(...);
extern void DestroyItemFlags(...);
extern void fn_8001C76C(...);
extern void fn_8001D5F4(...);
extern void fn_8001D818(...);
extern unsigned char lbl_8032BDDC[];
extern char lbl_803679E0;
extern int lbl_803679E4;

asm void fn_8010FA2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803679E0(r0)
    extsb. r0, r0
    bne L0FA70
    la r3, lbl_803679E4
    bl fn_8001C76C
    lis r4, DestroyItemFlags@ha
    lis r5, lbl_8032BDDC@ha
    addi r4, r4, DestroyItemFlags@l
    addi r5, r5, lbl_8032BDDC@l
    bl __register_global_object
    li r0, 0x1
    stb r0, lbl_803679E0(r0)
    L0FA70:
    lbz r3, 0x4(r31)
    bl fn_80019E24
    mr r4, r3
    la r3, lbl_803679E4
    bl fn_8001D818
    lbz r4, 0x5(r31)
    la r3, lbl_803679E4
    bl fn_8001D5F4
    lwz r0, 0x14(r1)
    la r3, lbl_803679E4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
