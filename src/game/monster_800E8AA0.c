/* game/monster_800E8AA0.s whole-unit conversion (FIED-22 wave-97 lane Q370;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars; Q155
   monster_800E905C.c precedent on the same float labels).
   2 fns, 69 instructions, 6 labels, .text 0x800E8AA0-0x800E8BB4 276B (the
   file's own header records the slice from game/monster_800E7C94.s).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Dance census clean
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330, 0 lfd): standing order 22 does
   not fire; default flags, no -opt level=0. The 6 sda21 lfs reads
   (lbl_80369F80 x1, lbl_80369F7C x1, lbl_80369F78 x4) spell named-external
   float scalars sym(r0) defined in game/data_80369F30.c - the TU emits no
   .sdata2 of its own, shifts no pool. The 2 bl sites read unprototyped
   extern void sin decls. The lis/subi immediate pair (0x99/0x6981) stays
   numeric verbatim. Zero lis@ha/addi@l pairs, zero stmw/lmw, zero
   mtctr/bctrl, zero crset/crclr, zero lwzu/psq/addic, zero scheduler
   fillers. Zero addic. reloc sites (row 2788/Q283 wall clean). The 6 .L_
   labels are in-unit and spell L+last-5-hex (E8xxx form; collision-free -
   every address shares the 0x800E prefix, autoproc_80056B0C.c convention).
   Label census scanned every operand identifier (Q5 lesson): vocabulary is
   only fn_/lbl_/.L_ names and sin, no __files-form externs. */

extern void sin(...);

extern float lbl_80369F78;
extern float lbl_80369F7C;
extern float lbl_80369F80;

asm void fn_800E8AA0(...) {
    nofralloc
    lwz r0, 0x120(r3)
    cmpwi r0, 0x3e7
    bgtlr
    lfs f0, lbl_80369F80(r0)
    cmpwi r4, -0x1
    fmuls f0, f0, f1
    stfs f0, 0x108(r3)
    beq LE8AD0
    lfs f0, lbl_80369F7C(r0)
    fmuls f0, f0, f1
    stfs f0, 0x110(r3)
    b LE8AE0
    LE8AD0:
    lfs f0, lbl_80369F78(r0)
    lis r4, 0x99
    subi r4, r4, 0x6981
    stfs f0, 0x110(r3)
    LE8AE0:
    stfs f2, 0x10c(r3)
    stw r4, 0x120(r3)
    stb r5, 0x124(r3)
    blr
}

asm void fn_800E8AF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x120(r3)
    cmpwi r0, 0x0
    ble LE8BA0
    lbz r0, 0x124(r31)
    cmplwi r0, 0x0
    beq LE8B40
    lfs f1, 0x114(r31)
    bl sin
    frsp f2, f1
    lfs f1, 0x108(r31)
    lfs f0, lbl_80369F78(r0)
    fmuls f1, f1, f2
    stfs f1, 0x11c(r31)
    stfs f0, 0x118(r31)
    b LE8B60
    LE8B40:
    lfs f1, 0x114(r31)
    bl sin
    frsp f2, f1
    lfs f1, 0x108(r31)
    lfs f0, lbl_80369F78(r0)
    fmuls f1, f1, f2
    stfs f1, 0x118(r31)
    stfs f0, 0x11c(r31)
    LE8B60:
    lfs f2, 0x114(r31)
    lfs f1, 0x10c(r31)
    lfs f0, lbl_80369F78(r0)
    fadds f1, f2, f1
    stfs f1, 0x114(r31)
    lfs f2, 0x108(r31)
    lfs f1, 0x110(r31)
    fadds f1, f2, f1
    stfs f1, 0x108(r31)
    lfs f1, 0x108(r31)
    fcmpo cr0, f1, f0
    bge LE8B94
    stfs f0, 0x108(r31)
    LE8B94:
    lwz r3, 0x120(r31)
    subi r0, r3, 0x1
    stw r0, 0x120(r31)
    LE8BA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}