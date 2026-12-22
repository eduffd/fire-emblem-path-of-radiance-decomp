
asm void fn_80006608(...) {
    nofralloc
    lha r4, 0x0(r3)
    lha r5, 0x2(r3)
    neg r0, r4
    extsh r6, r0
    neg r5, r5
    add r0, r4, r6
    sth r0, 0x0(r3)
    extsh r4, r5
    lha r0, 0x2(r3)
    add r0, r0, r4
    sth r0, 0x2(r3)
    lha r0, 0x4(r3)
    add r0, r0, r6
    sth r0, 0x4(r3)
    lha r0, 0x6(r3)
    add r0, r0, r4
    sth r0, 0x6(r3)
    blr
}
