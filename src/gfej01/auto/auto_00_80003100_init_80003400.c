extern void __init_hardware(...);
extern void __flush_cache(...);
extern void fn_80003458(...);
extern void fn_80003488(...);
extern void __OSCacheInit(...);
extern void __OSFPRInit(...);
extern void __OSPSInit(...);
extern void fn_80223044(...);

__declspec(section ".init") asm void __init_hardware(...) {
    nofralloc
    mfmsr r0
    ori r0, r0, 0x2000
    mtmsr r0
    mflr r31
    bl __OSPSInit
    bl __OSFPRInit
    bl __OSCacheInit
    mtlr r31
    blr
}

__declspec(section ".init") asm void __flush_cache(...) {
    nofralloc
    lis r5, 0xffff
    ori r5, r5, 0xfff1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3
    L_80003438:
    dcbst r0, r5
    sync
    icbi r0, r5
    addic r5, r5, 0x8
    subic. r4, r4, 0x8
    bge L_80003438
    isync
    blr
}

__declspec(section ".init") asm void fn_80003458(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80223044
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".init") asm void fn_80003488(...) {
    nofralloc
    subi r4, r4, 0x1
    subi r6, r3, 0x1
    addi r5, r5, 0x1
    b L_800034A0
    L_80003498:
    lbzu r0, 0x1(r4)
    stbu r0, 0x1(r6)
    L_800034A0:
    subic. r5, r5, 0x1
    bne L_80003498
    blr
}
