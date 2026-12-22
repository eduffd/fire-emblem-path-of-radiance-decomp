extern void fn_8010D908(...);
extern void fn_8010D9A8(...);
extern unsigned char lbl_80329DFC;

asm void fn_8010D908(...) {
    nofralloc
    li r0, 0x0
    lis r4, lbl_80329DFC@ha
    stw r0, 0x200(r3)
    stb r0, 0x0(r3)
    stb r0, 0x1(r3)
    stb r0, 0x2(r3)
    stb r0, 0x3(r3)
    stwu r0, lbl_80329DFC@l(r4)
    stw r0, 0x4(r4)
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    stw r0, 0x10(r4)
    stw r0, 0x14(r4)
    stw r0, 0x18(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x24(r4)
    stw r0, 0x28(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x30(r4)
    stw r0, 0x34(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x40(r4)
    stw r0, 0x44(r4)
    stw r0, 0x48(r4)
    stw r0, 0x4c(r4)
    stw r0, 0x50(r4)
    stw r0, 0x54(r4)
    stw r0, 0x58(r4)
    stw r0, 0x5c(r4)
    stw r0, 0x60(r4)
    stw r0, 0x64(r4)
    stw r0, 0x68(r4)
    stw r0, 0x6c(r4)
    stw r0, 0x70(r4)
    stw r0, 0x74(r4)
    stw r0, 0x78(r4)
    stw r0, 0x7c(r4)
    blr
}

asm void fn_8010D9A8(...) {
    nofralloc
    lbz r0, 0x7(r3)
    lis r3, lbl_80329DFC@ha
    addi r3, r3, lbl_80329DFC@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}
