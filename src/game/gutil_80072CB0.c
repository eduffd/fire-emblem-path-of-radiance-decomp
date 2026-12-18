/* game/gutil_80072CB0.s whole-unit asm-to-C conversion (lane FIED-22-Q280).
   .text 0x80072F28-0x80073164, 2 fns fn_80072F28 (0x114) / fn_8007303C
   (0x128), 572B (0x23C), 143 insns, 20 .L_ labels - the residual slice of
   the gutil_80072408.s carve per the .s header (the fn_80072CB0..fn_80072ED4
   and fn_80073164/fn_80073188 slices are separate .c TUs). Both fns are
   nofralloc register-asm functions (ptmf.c row-199 recipe; monster_801181F8.c
   exemplar 83c9b199) transcribed verbatim in written DOL order,
   prologue/epilogue/blr included. Dance-free per census (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every
   instruction is a register op, transcribed verbatim; standing order 22
   dissolves per the lane context (Q4/Q8/Q48-Q76 chain), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 1 sda21
   lwz int read lbl_80367240 (.sbss data:4byte) dissolves to a named-external
   int scalar in plain (r0) form (autoproc_80056B0C.c precedent; Q240/Q244/
   Q271), typed by load width. The 3 lis@ha/addi@l pairs keep their relocs
   verbatim on array externs (rows 2185/2198): lbl_8026BE40 x1 (.rodata) and
   lbl_80311D50 x2 (.bss data:2byte), both extern unsigned char[]. The 17 bl
   sites over 5 out-of-unit targets (fn_8000C070 x13, fn_8000E0E4 x1,
   fn_800EB74C x1, CARDProbeEx x1 unprototyped per Q251/Q253/Q263 CARD/strcmp
   precedent, fn_800EB774 x1) read extern void decls. Zero crclr/crset, zero
   mtctr/bctrl, zero stmw/lmw, zero lwzu/psq/float, zero scheduler fillers
   (48 00 00 04 absent; row-2334/2338 peephole wall not hit, default flags,
   no -opt level=0). Label census: only fn_/lbl_/.L_/CARDProbeEx names; all
   20 .L_ labels spell L+last-5-hex, collision-free within the unit.
   splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void CARDProbeEx(...);
extern void fn_8000C070(...);
extern void fn_8000E0E4(...);
extern void fn_800EB74C(...);
extern void fn_800EB774(...);

extern unsigned char lbl_8026BE40[];
extern unsigned char lbl_80311D50[];
extern int lbl_80367240;

asm void fn_80072F28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026BE40@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026BE40@l
    addi r3, r3, 0x13b
    bl fn_8000E0E4
    stw r3, 0x34(r31)
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq L72F8C
    lis r3, lbl_80311D50@ha
    li r0, 0xc8
    addi r4, r3, lbl_80311D50@l
    mr r3, r31
    sth r0, 0x2(r4)
    li r4, 0x9
    bl fn_8000C070
    b L73028
    L72F8C:
    bl fn_800EB74C
    li r4, 0x0
    li r5, 0x0
    bl CARDProbeEx
    cmpwi r3, -0x1
    beq L73028
    cmpwi r3, -0xd
    bne L72FB0
    li r3, -0x6
    L72FB0:
    lwz r0, 0x30(r31)
    cmpw r3, r0
    beq L73028
    lis r4, lbl_80311D50@ha
    cmpwi r3, -0x2
    addi r4, r4, lbl_80311D50@l
    li r0, 0xc8
    sth r0, 0x2(r4)
    beq L7301C
    bge L72FF0
    cmpwi r3, -0x42
    beq L72FFC
    blt L73028
    cmpwi r3, -0x3
    bge L7300C
    b L73028
    L72FF0:
    cmpwi r3, 0x0
    beq L72FFC
    b L73028
    L72FFC:
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    b L73028
    L7300C:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C070
    b L73028
    L7301C:
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
    L73028:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007303C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB774
    cmpwi r3, -0x6
    beq L730F4
    bge L7309C
    cmpwi r3, -0x41
    beq L73114
    bge L73084
    cmpwi r3, -0x80
    beq L73124
    blt L73144
    cmpwi r3, -0x42
    bge L730C4
    b L73144
    L73084:
    cmpwi r3, -0xd
    beq L730F4
    bge L73144
    cmpwi r3, -0x3f
    bge L73144
    b L73134
    L7309C:
    cmpwi r3, -0x2
    beq L730E4
    bge L730B8
    cmpwi r3, -0x4
    beq L73134
    bge L730D4
    b L73104
    L730B8:
    cmpwi r3, 0x0
    beq L730C4
    b L73144
    L730C4:
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    b L73150
    L730D4:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C070
    b L73150
    L730E4:
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
    b L73150
    L730F4:
    mr r3, r31
    li r4, 0x4
    bl fn_8000C070
    b L73150
    L73104:
    mr r3, r31
    li r4, 0x5
    bl fn_8000C070
    b L73150
    L73114:
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    b L73150
    L73124:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    b L73150
    L73134:
    mr r3, r31
    li r4, 0x8
    bl fn_8000C070
    b L73150
    L73144:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    L73150:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}