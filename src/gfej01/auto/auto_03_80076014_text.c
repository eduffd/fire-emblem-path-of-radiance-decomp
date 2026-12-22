extern void fn_80076014(...);
extern void fn_80076054(...);
extern void fn_80076080(...);
extern void fn_8000D8EC(...);
extern void fn_80023790(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80310098;

asm void fn_80076014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802ED5C8@ha
    lis r3, lbl_80310098@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802ED5C8@l
    li r0, 0x20
    addi r3, r3, lbl_80310098@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076054(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x366
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076080(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x370
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
