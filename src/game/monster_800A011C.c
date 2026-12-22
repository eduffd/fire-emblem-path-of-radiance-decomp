
extern char lbl_80366E25;

asm void fn_800A011C(...) {
    nofralloc
    lbz r3, lbl_80366E25(r0)
    li r0, 0x2
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_80366E25(r0)
    beq LA0138
    li r0, 0x0
    LA0138:
    stb r0, 0x39(r5)
    li r3, 0x0
    blr
}
