extern void __check_pad3(...);
extern void __set_debug_bba(...);
extern void __get_debug_bba(...);
extern unsigned char Debug_BBA_80365F10;
extern void OSResetSystem(...);

__declspec(section ".init") asm void __check_pad3(...) {
    nofralloc
    mflr r0
    lis r3, 0x8000
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lhz r0, 0x30e4(r3)
    andi. r0, r0, 0xeef
    cmpwi r0, 0xeef
    bne L_80003130
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl OSResetSystem
    L_80003130:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

__declspec(section ".init") asm void __set_debug_bba(...) {
    nofralloc
    li r0, 0x1
    stb r0, Debug_BBA_80365F10(r0)
    blr
}

__declspec(section ".init") asm void __get_debug_bba(...) {
    nofralloc
    lbz r3, Debug_BBA_80365F10(r0)
    blr
}
