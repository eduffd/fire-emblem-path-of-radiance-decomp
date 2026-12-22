extern void fn_8013F404(...);
extern void fn_8013F448(...);
extern void fn_8013F458(...);
extern void fn_80009CA8(...);
extern void fn_80009D34(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern unsigned char lbl_80378A68;

asm void fn_8013F404(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x8c(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lfs f1, lbl_80378A68(r0)
    bl fn_80009D34
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013F448(...) {
    nofralloc
    lbz r0, 0x9(r3)
    or r0, r0, r4
    stb r0, 0x9(r3)
    blr
}

asm void fn_8013F458(...) {
    nofralloc
    lbz r0, 0x9(r3)
    and r0, r0, r4
    clrlwi r3, r0, 24
    blr
}
