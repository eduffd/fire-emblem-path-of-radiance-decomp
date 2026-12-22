extern void __unregister_fragment(...);
extern void __register_fragment(...);
extern unsigned char fragmentinfo_8034BFC8;

asm void __unregister_fragment(...) {
    nofralloc
    cmpwi r3, 0x0
    bltlr
    cmpwi r3, 0x1
    bgelr
    mulli r4, r3, 0xc
    lis r3, fragmentinfo_8034BFC8@ha
    li r0, 0x0
    addi r3, r3, fragmentinfo_8034BFC8@l
    add r3, r3, r4
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    blr
}

asm void __register_fragment(...) {
    nofralloc
    lis r5, fragmentinfo_8034BFC8@ha
    addi r5, r5, fragmentinfo_8034BFC8@l
    lwz r0, 0x8(r5)
    cmpwi r0, 0x0
    bne L_80235B18
    stw r3, 0x0(r5)
    li r0, 0x1
    li r3, 0x0
    stw r4, 0x4(r5)
    stw r0, 0x8(r5)
    blr
    L_80235B18:
    li r3, -0x1
    blr
}
