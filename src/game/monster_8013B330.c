
asm void fn_8013B330(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    lha r5, 0x64(r3)
    subf r4, r4, r0
    lha r0, 0x5a(r3)
    slwi r5, r5, 1
    extsh r3, r4
    subf r3, r5, r3
    divw r0, r3, r0
    extsh r3, r0
    blr
}
