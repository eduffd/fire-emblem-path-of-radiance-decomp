
extern char jumptable_80285ACC[];
extern int lbl_80369058;
extern int lbl_8036905C;
extern int lbl_80369060;
extern int lbl_80369064;
extern int lbl_80369068;
extern int lbl_8036906C;
extern int lbl_80369070;
extern int lbl_80369074;
extern int lbl_80369078;
extern int lbl_8036907C;

asm void fn_800558FC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lbz r0, 0x6(r3)
    lwz r3, lbl_80369058(r0)
    cmplwi r0, 0x8
    stw r3, 0x2c(r1)
    bgt L55ab4
    lis r3, jumptable_80285ACC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285ACC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r0, lbl_8036905C(r0)
    stw r0, 0x28(r1)
    lbz r5, 0x28(r1)
    lbz r4, 0x29(r1)
    lbz r3, 0x2a(r1)
    lbz r0, 0x2b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369060(r0)
    stw r0, 0x24(r1)
    lbz r5, 0x24(r1)
    lbz r4, 0x25(r1)
    lbz r3, 0x26(r1)
    lbz r0, 0x27(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369064(r0)
    stw r0, 0x20(r1)
    lbz r5, 0x20(r1)
    lbz r4, 0x21(r1)
    lbz r3, 0x22(r1)
    lbz r0, 0x23(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369068(r0)
    stw r0, 0x1c(r1)
    lbz r5, 0x1c(r1)
    lbz r4, 0x1d(r1)
    lbz r3, 0x1e(r1)
    lbz r0, 0x1f(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_8036906C(r0)
    stw r0, 0x18(r1)
    lbz r5, 0x18(r1)
    lbz r4, 0x19(r1)
    lbz r3, 0x1a(r1)
    lbz r0, 0x1b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369070(r0)
    stw r0, 0x14(r1)
    lbz r5, 0x14(r1)
    lbz r4, 0x15(r1)
    lbz r3, 0x16(r1)
    lbz r0, 0x17(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369074(r0)
    stw r0, 0x10(r1)
    lbz r5, 0x10(r1)
    lbz r4, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369078(r0)
    stw r0, 0xc(r1)
    lbz r5, 0xc(r1)
    lbz r4, 0xd(r1)
    lbz r3, 0xe(r1)
    lbz r0, 0xf(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_8036907C(r0)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
L55ab4:
    lwz r3, 0x2c(r1)
    addi r1, r1, 0x30
    blr
}