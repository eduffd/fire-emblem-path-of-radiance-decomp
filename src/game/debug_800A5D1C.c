/* game/debug_800A5D1C.s whole-unit conversion (wave-2 lane d50-w2d).
   .text 0x800A5D1C-0x800A6578, 6 fns / 2140B. Every fn is a nofralloc
   register-asm function (ptmf.c recipe, row 199; monster_8011ABC0.c v2
   precedent this lane) transcribed verbatim from the DOL slice in written
   DOL order — the scheduler never runs over asm-function bodies.

   Dance reads: the 0x4330000080000000 bias word lbl_80369A78 (2 plain lfd
   sites) and the 0x4330000000000000 word lbl_80369A88 (12 dance lfd sites)
   are both defined u8[8] objects inside the landed band fragment
   game/data_803699F8.c, read named-external (extern double, addend 0) —
   byte-identical to the .s @sda21 form, no .sdata2 emitted, no pool shift,
   no home grant (row 2167 named-external route). The sibling sdata2 floats
   (lbl_80369A68/A80/A84/A90, same fragment) go named-external too; the
   sbss/.sbss2 flag word lbl_803682A4 and counter words lbl_8036C478/47C/47E
   are bss objects read named-external with no definitions needed. */

extern void fn_8005C144(void* arg0);
extern void* fn_8000CAF0(char* arg0, void* arg1);
extern void fn_800C42AC(int arg0);
extern char* strncpy(char* arg0, const char* arg1, unsigned int arg2);
extern void fn_801C9724(void);
extern void fn_80147188(int arg0);
extern void fn_800A46CC(void* arg0);
extern void fn_800A45C4(void);
extern void fn_800A4C48(void);
extern void fn_800C4588(void* arg0);
extern void fn_800A4FF8(void);
extern void fn_8009E638(void);
extern void fn_801C9714(void);
extern void fn_800C426C(void* arg0);
extern void fn_8006E658(void);
extern void GXSetCopyFilter(unsigned char arg0, float arg1, unsigned char arg2, float arg3, unsigned char arg4, float arg5, unsigned char arg6, float arg7);
extern void fn_8009E688(void* arg0);
extern void fn_800A424C(void* arg0);
extern void fn_800A41B4(int arg0, int arg1, int arg2, int arg3);
extern void fn_8009E64C(void);
extern void fn_800A46E0(void);
extern void fn_800A5048(int arg0);
extern void fn_800A4CD8(void* arg0);
extern void fn_800A3D74(void* arg0);
extern void fn_800A3D2C(void* arg0);
extern void fn_800A4BC4(void);
extern void fn_800C45B8(void* arg0, int arg1, int arg2);
extern void fn_800A49F4(void* arg0);
extern void fn_800A46F4(int arg0);
extern unsigned int OSGetTick(void);
extern void fn_800A3D08(void);
extern void fn_8000D3EC(char* arg0, void* arg1);
extern void fn_8010554C(void);
extern void fn_80196078(void);
extern void fn_80094A08(void* arg0, int arg1, int arg2);
extern void fn_8000CAA0(char* arg0, void* arg1);

extern char lbl_8026E1B0[];
extern char lbl_8028C678[];
extern int lbl_803682A4;
extern unsigned char lbl_80330708[];
extern double lbl_80369A68;
extern double lbl_80369A78;
extern double lbl_80369A80;
extern double lbl_80369A84;
extern double lbl_80369A88;
extern double lbl_80369A90;
extern int lbl_8036C478;
extern short lbl_8036C47C;
extern char lbl_8036C47E;
extern char lbl_8026E208[];
extern char lbl_8028C6D8[];
extern unsigned char lbl_802EF4C8[];
extern int lbl_80330EAC;

asm void fn_800A5D1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L5D60
    lis r3, lbl_8026E1B0@ha
    addi r3, r3, lbl_8026E1B0@l
    addi r28, r3, 0x4a
L5D60:
    lis r3, lbl_8028C678@ha
    li r4, 0x5
    addi r3, r3, lbl_8028C678@l
    bl fn_8000CAF0
    mr r31, r3
    li r3, 0x100
    bl fn_800C42AC
    stw r3, 0x5c(r31)
    mr r4, r28
    li r5, 0xfe
    lwz r3, 0x5c(r31)
    bl strncpy
    stb r29, 0x54(r31)
    stw r30, 0x58(r31)
    bl fn_801C9724
    li r3, 0x1
    bl fn_80147188
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A5DC4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    bl fn_800A46CC
    bl fn_800A45C4
    bl fn_800A4C48
    lwz r3, 0x4c(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x4c(r31)
    bl fn_800A4FF8
    bl fn_8009E638
    bl fn_801C9714
    lwz r3, 0x5c(r31)
    bl fn_800C426C
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L6090
    bl fn_8006E658
    lis r4, lbl_80330708@ha
    lis r0, 0x4330
    addi r4, r4, lbl_80330708@l
    stw r0, 0x18(r1)
    lbz r0, 0xa1(r4)
    li r4, 0x2
    lfd f2, lbl_80369A78(r0)
    addi r9, r1, 0xc
    extsb r5, r0
    lfs f0, lbl_80369A68(r0)
    xoris r0, r5, 0x8000
    li r7, 0x0
    stw r0, 0x1c(r1)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r10, r0, 16
    subf r5, r10, r5
    clrlwi r8, r5, 16
    slwi r5, r5, 30
    srwi r6, r8, 31
    subf r5, r6, r5
    rotlwi r5, r5, 2
    add r5, r5, r6
    mtctr r4
L5E88:
    cmpw r7, r5
    bge L5EC8
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f1, lbl_80369A80(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80369A68(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
    b L5EF8
L5EC8:
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80369A80(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
L5EF8:
    addi r7, r7, 0x1
    cmpw r7, r5
    bge L5F3C
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f1, lbl_80369A80(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80369A68(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x1(r9)
    b L5F6C
L5F3C:
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80369A80(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x1(r9)
L5F6C:
    addi r9, r9, 0x2
    addi r7, r7, 0x1
    bdnz L5E88
    lis r5, 0x5555
    li r4, 0x3
    addi r5, r5, 0x5556
    addi r8, r1, 0x8
    mulhw r6, r5, r10
    li r7, 0x0
    srwi r5, r6, 31
    add r5, r6, r5
    mulli r5, r5, 0x3
    subf r6, r5, r10
    mtctr r4
L5FA4:
    cmpw r7, r6
    bge L5FEC
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80369A84(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_80369A68(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r8)
    b L6020
L5FEC:
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80369A84(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r8)
L6020:
    addi r8, r8, 0x1
    addi r7, r7, 0x1
    bdnz L5FA4
    lwz r8, lbl_8036C478(r0)
    addi r4, r3, 0x1a
    lhz r7, lbl_8036C47C(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_8036C47E(r0)
    li r5, 0x1
    stw r8, 0x10(r1)
    lbz r12, 0xe(r1)
    lbz r11, 0xc(r1)
    lbz r10, 0x9(r1)
    lbz r9, 0x8(r1)
    sth r7, 0x14(r1)
    lbz r8, 0xa(r1)
    lbz r7, 0xd(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xf(r1)
    stb r12, 0x10(r1)
    stb r11, 0x11(r1)
    stb r10, 0x12(r1)
    stb r9, 0x13(r1)
    stb r8, 0x14(r1)
    stb r7, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r3)
    bl GXSetCopyFilter
L6090:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A60A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8009E688
    lwz r3, 0x50(r31)
    bl fn_800A424C
    bl fn_8006E658
    lwz r6, 0x30(r31)
    lwz r7, 0x34(r31)
    subfic r4, r6, 0x260
    subfic r0, r7, 0x1c0
    srwi r4, r4, 1
    srwi r5, r0, 1
    bl fn_800A41B4
    bl fn_8009E64C
    lbz r0, 0x55(r31)
    cmplwi r0, 0x0
    beq L6100
    bl fn_800A46E0
    li r0, 0x0
    stb r0, 0x55(r31)
L6100:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6114(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L63B0
    bl fn_8006E658
    lis r4, lbl_80330708@ha
    lis r0, 0x4330
    addi r4, r4, lbl_80330708@l
    stw r0, 0x18(r1)
    lbz r0, 0xa1(r4)
    li r5, 0x2
    lfd f2, lbl_80369A78(r0)
    addi r10, r1, 0xc
    extsb r6, r0
    lfs f0, lbl_80369A90(r0)
    xoris r0, r6, 0x8000
    li r8, 0x0
    stw r0, 0x1c(r1)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r4, r0, 16
    subf r6, r4, r6
    clrlwi r9, r6, 16
    slwi r6, r6, 30
    srwi r7, r9, 31
    subf r6, r7, r6
    rotlwi r6, r6, 2
    add r6, r6, r7
    mtctr r5
L61A8:
    cmpw r8, r6
    bge L61E8
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f3, lbl_80369A88(r0)
    stw r5, 0x20(r1)
    lfs f1, lbl_80369A80(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80369A68(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x0(r10)
    b L6218
L61E8:
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r5, 0x20(r1)
    lfs f0, lbl_80369A80(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x0(r10)
L6218:
    addi r8, r8, 0x1
    cmpw r8, r6
    bge L625C
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f3, lbl_80369A88(r0)
    stw r5, 0x20(r1)
    lfs f1, lbl_80369A80(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80369A68(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x1(r10)
    b L628C
L625C:
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r5, 0x20(r1)
    lfs f0, lbl_80369A80(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x1(r10)
L628C:
    addi r10, r10, 0x2
    addi r8, r8, 0x1
    bdnz L61A8
    lis r6, 0x5555
    li r5, 0x3
    addi r6, r6, 0x5556
    addi r9, r1, 0x8
    mulhw r7, r6, r4
    li r8, 0x0
    srwi r6, r7, 31
    add r6, r7, r6
    mulli r6, r6, 0x3
    subf r6, r6, r4
    mtctr r5
L62C4:
    cmpw r8, r6
    bge L630C
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80369A84(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_80369A68(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
    b L6340
L630C:
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369A88(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80369A84(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
L6340:
    addi r9, r9, 0x1
    addi r8, r8, 0x1
    bdnz L62C4
    lwz r8, lbl_8036C478(r0)
    addi r4, r3, 0x1a
    lhz r7, lbl_8036C47C(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_8036C47E(r0)
    li r5, 0x1
    stw r8, 0x10(r1)
    lbz r12, 0xe(r1)
    lbz r11, 0xc(r1)
    lbz r10, 0x9(r1)
    lbz r9, 0x8(r1)
    sth r7, 0x14(r1)
    lbz r8, 0xa(r1)
    lbz r7, 0xd(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xf(r1)
    stb r12, 0x10(r1)
    stb r11, 0x11(r1)
    stb r10, 0x12(r1)
    stb r9, 0x13(r1)
    stb r8, 0x14(r1)
    stb r7, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r3)
    bl GXSetCopyFilter
L63B0:
    lbz r0, 0x54(r31)
    cmplwi r0, 0x0
    bne L63C4
    li r0, 0x1
    stb r0, 0x54(r31)
L63C4:
    li r3, 0x2
    bl fn_800A5048
    lwz r3, 0x5c(r31)
    bl fn_800A4CD8
    addi r3, r31, 0x30
    bl fn_800A3D74
    addi r3, r31, 0x3c
    bl fn_800A3D2C
    bl fn_800A4BC4
    lis r4, lbl_8026E1B0@ha
    neg r3, r3
    addi r4, r4, lbl_8026E1B0@l
    li r5, 0x0
    addi r4, r4, 0x56
    bl fn_800C45B8
    stw r3, 0x4c(r31)
    lwz r3, 0x4c(r31)
    bl fn_800A49F4
    li r3, 0x1
    bl fn_800A46F4
    bl OSGetTick
    lwz r4, 0x48(r31)
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    stw r0, 0x50(r31)
    bl fn_800A3D08
    sth r3, 0x28(r31)
    li r0, 0x1
    stb r0, 0x55(r31)
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A6450(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026E208@ha
    lis r4, lbl_8028C6D8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0xce
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8028C6D8@l
    addi r4, r31, 0x18
    bl fn_8000D3EC
    lis r3, lbl_8026E208@ha
    addi r4, r31, 0x28
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0xe0
    bl fn_8000D3EC
    lis r3, lbl_8026E208@ha
    addi r4, r31, 0x38
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0xef
    bl fn_8000D3EC
    lis r3, lbl_8026E208@ha
    addi r4, r31, 0x48
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0x101
    bl fn_8000D3EC
    lis r3, lbl_8026E208@ha
    addi r4, r31, 0x58
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0x113
    bl fn_8000D3EC
    lis r3, lbl_8026E208@ha
    addi r4, r31, 0x68
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0x125
    bl fn_8000D3EC
    lis r3, lbl_8026E208@ha
    addi r4, r31, 0x68
    addi r3, r3, lbl_8026E208@l
    addi r3, r3, 0x139
    bl fn_8000D3EC
    bl fn_8010554C
    bl fn_80196078
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6510(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80094A08
    lis r4, lbl_80330EAC@ha
    lis r3, lbl_8028C6D8@ha
    addi r5, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r5)
    mr r4, r31
    addi r3, r3, lbl_8028C6D8@l
    ori r0, r0, 0x2000
    stw r0, 0xcac(r5)
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
