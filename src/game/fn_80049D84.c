
asm void fn_80049D84(...) {
    nofralloc
    lwz r3, 0x10(r3)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L49D9C
    li r3, 0x0
    blr
    L49D9C:
    extrwi r3, r3, 1, 22
    blr
}
