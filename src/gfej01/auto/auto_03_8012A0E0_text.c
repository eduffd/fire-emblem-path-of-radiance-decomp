extern void fn_8012A0E0(...);

asm void fn_8012A0E0(...) {
    nofralloc
    lwz r0, 0x1a0(r3)
    xoris r0, r0, 0x8000
    stw r0, 0x1a0(r3)
    li r3, 0x1
    blr
}
