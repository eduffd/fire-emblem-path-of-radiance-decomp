extern void fn_801CD6B8(...);

asm void fn_801CD6B8(...) {
    nofralloc
    lha r0, 0x3c(r3)
    li r3, -0x1
    cmpwi r0, 0x2
    beq L_801CD6F8
    bge L_801CD6DC
    cmpwi r0, 0x0
    beq L_801CD6E8
    bge L_801CD6F0
    blr
    L_801CD6DC:
    cmpwi r0, 0x4
    bgelr
    b L_801CD700
    L_801CD6E8:
    li r3, 0x0
    blr
    L_801CD6F0:
    li r3, 0x1
    blr
    L_801CD6F8:
    li r3, 0x2
    blr
    L_801CD700:
    li r3, 0x4
    blr
}
