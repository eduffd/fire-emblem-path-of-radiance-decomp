/* game/status_80017570.s whole-unit conversion (FIED-22 wave-83 lane Q316,
   COORDINATION row FIED-22-Q316).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 1 fn / 111 instructions /
   1 local label, .text 0x80017570-0x8001772C (444B); sliced from
   game/status_80016F40.s per the .s header (row 121). The unit is
   dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd
   bias literals, 0 float ops): every instruction transcribes verbatim
   under nofralloc (recipe 83c9b199; standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain), the TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The jumptable_80284150
   lis@ha/addi@l pair keeps its @ha/@l relocs verbatim on a
   char[] extern (tree-owned .data object in game/data_802832E0_head2.s,
   row 121; btlanm_8003A1E0.c jumptable precedent), lwzx/mtctr/bctr
   transcribe free (Q240/Q248/Q281/Q303 precedent). The 24
   lbl_80268128 lis@ha/addi@l pairs keep their @ha/@l relocs verbatim on
   an unsigned char[] extern (tree-owned .rodata object in
   game/data_80267B60_rodata.s, rows 2185/2198); the last block falls
   through to the epilogue with no b. The 1 bl site (fn_8000E0E4) reads
   an extern void decl. Zero sda21, zero crclr/crset, zero stmw/lmw,
   zero lwzu/psq/addic/float, zero scheduler fillers (48 00 00 04
   absent; row-2334/2338 peephole wall not hit, default flags, no -opt
   level=0); zero addic. reloc sites (row 2788/Q283 wall check clean).
   The 1 .L_ label defines in-unit -> L+last-5-hex. Label census:
   fn_/lbl_/jumptable_ names only, all tree-owned externs (Q5 lesson).
   splits.txt + configure.py rename .s->.c, ranges untouched.
*/
extern void fn_8000E0E4(...);

extern char jumptable_80284150[];

extern unsigned char lbl_80268128[];

asm void fn_80017570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x17
    stw r0, 0x14(r1)
    bgt L17718
    lis r4, jumptable_80284150@ha
    slwi r0, r3, 2
    addi r4, r4, jumptable_80284150@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xe8
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xee
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xf5
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xfd
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x105
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x10e
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x116
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x11d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x125
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x12e
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x135
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x13b
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x141
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x148
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x14f
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x158
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x15f
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x166
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x16d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x175
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x17d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x186
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x18d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x195
    L17718:
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
