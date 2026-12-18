/* game/monster_8014A25C_head.s whole-unit conversion (FIED-22 wave-96 lane Q368).
   1 fn fn_8014A25C, 276B .text 0x8014A25C-0x8014A370 (69 insns, 0 .L
   labels, 0 float insns) -- whole-unit nofralloc register-asm transcription
   verbatim in written DOL order, prologue/epilogue/blr included (recipe
   83c9b199; rows 2175/2185/2186/2195/2198 exemplars; sibling
   monster_8014A25C_fn_8014A3A8.c), so the scheduler never runs over
   asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): standing order
   22 dissolves per the lane brief; every instruction transcribes as a
   register op. The 3 li-immediate sda21 sites (lbl_80367B44/
   lbl_80367B60/lbl_80367B34) spell la rX, LBL (row 2185;
   monster_801620BC.c 163-site precedent; scalar extern emits the
   whole-word EMB_SDA21 the MW linker resolves to addi rX, r13). The 17
   sda21 store sites drop the @sda21 suffix to named-external int scalars
   in plain (r0) form (monster_801620BC.c lbl_803680C0 /
   monster_8007DAC4.c lbl_803674D4 precedent). The 18 lis@ha/addi@l pairs
   over .data arrays keep their @ha/@l relocs verbatim on extern unsigned
   char[] externs (rows 2185/2198; sibling
   monster_8014A25C_fn_8014A3A8.c precedent). The stmw/lmw
   prologue/epilogue pair transcribes verbatim (autoproc precedent). Zero
   bl sites, zero mtctr/bctrl, zero crset/crclr, zero lwzu/psq/addic, zero
   scheduler fillers (default flags, no -opt level=0). The 4B .ctors entry
   at 0x80267AF4 leaves the asm domain for the __declspec(section
   ".ctors") TInitFunc idiom with the explicit (TInitFunc) cast the
   unprototyped asm designator needs (monster_801E9D68.c:982-983
   precedent). The TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. splits.txt + configure.py rename .s->.c, ranges
   untouched. */

extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80292808[];
extern unsigned char lbl_80292914[];
extern unsigned char lbl_80292990[];
extern unsigned char lbl_802929DC[];
extern unsigned char lbl_80292A28[];
extern unsigned char lbl_80292A74[];
extern unsigned char lbl_80292AC0[];
extern unsigned char lbl_80292B0C[];
extern unsigned char lbl_80292B88[];
extern unsigned char lbl_80292BD4[];
extern unsigned char lbl_80292C6C[];
extern unsigned char lbl_80292CCC[];
extern unsigned char lbl_80292D2C[];
extern unsigned char lbl_80292D8C[];
extern unsigned char lbl_80292DEC[];
extern unsigned char lbl_80292E4C[];
extern unsigned char lbl_80292F0C[];
extern int lbl_80367B18;
extern int lbl_80367B1C;
extern int lbl_80367B20;
extern int lbl_80367B24;
extern int lbl_80367B28;
extern int lbl_80367B2C;
extern int lbl_80367B30;
extern int lbl_80367B34;
extern int lbl_80367B3C;
extern int lbl_80367B40;
extern int lbl_80367B44;
extern int lbl_80367B4C;
extern int lbl_80367B50;
extern int lbl_80367B54;
extern int lbl_80367B58;
extern int lbl_80367B5C;
extern int lbl_80367B60;

asm void fn_8014A25C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r3, lbl_802845E8@ha
    addi r6, r3, lbl_802845E8@l
    lis r4, lbl_80292808@ha
    stmw r19, 0xc(r1)
    addi r30, r4, lbl_80292808@l
    la r29, lbl_80367B44
    la r28, lbl_80367B60
    lis r12, lbl_80292F0C@ha
    lis r4, lbl_80292BD4@ha
    lis r3, lbl_80292B88@ha
    lis r20, lbl_80292B0C@ha
    lis r21, lbl_80292AC0@ha
    lis r22, lbl_80292A74@ha
    lis r23, lbl_80292A28@ha
    lis r24, lbl_802929DC@ha
    lis r25, lbl_80292990@ha
    addi r31, r12, lbl_80292F0C@l
    lis r11, lbl_80292E4C@ha
    addi r4, r4, lbl_80292BD4@l
    addi r12, r11, lbl_80292E4C@l
    lis r10, lbl_80292DEC@ha
    addi r11, r10, lbl_80292DEC@l
    lis r9, lbl_80292D8C@ha
    addi r10, r9, lbl_80292D8C@l
    lis r8, lbl_80292D2C@ha
    addi r9, r8, lbl_80292D2C@l
    lis r7, lbl_80292CCC@ha
    addi r8, r7, lbl_80292CCC@l
    lis r5, lbl_80292C6C@ha
    addi r7, r5, lbl_80292C6C@l
    addi r3, r3, lbl_80292B88@l
    addi r5, r30, 0x0
    addi r0, r30, 0x20
    lis r27, lbl_80292914@ha
    stw r6, 0x4(r29)
    addi r26, r30, 0x88
    addi r21, r21, lbl_80292AC0@l
    addi r22, r22, lbl_80292A74@l
    addi r23, r23, lbl_80292A28@l
    addi r24, r24, lbl_802929DC@l
    addi r25, r25, lbl_80292990@l
    la r19, lbl_80367B34
    addi r20, r20, lbl_80292B0C@l
    stw r6, 0x4(r28)
    addi r30, r27, lbl_80292914@l
    stw r31, lbl_80367B18(r0)
    stw r12, lbl_80367B1C(r0)
    stw r11, lbl_80367B20(r0)
    stw r10, lbl_80367B24(r0)
    stw r9, lbl_80367B28(r0)
    stw r8, lbl_80367B2C(r0)
    stw r7, lbl_80367B30(r0)
    stw r6, 0x4(r19)
    stw r5, lbl_80367B34(r0)
    stw r4, lbl_80367B3C(r0)
    stw r3, lbl_80367B40(r0)
    stw r0, lbl_80367B44(r0)
    stw r20, 0x4(r29)
    stw r21, lbl_80367B4C(r0)
    stw r22, lbl_80367B50(r0)
    stw r23, lbl_80367B54(r0)
    stw r24, lbl_80367B58(r0)
    stw r25, lbl_80367B5C(r0)
    stw r26, lbl_80367B60(r0)
    stw r30, 0x4(r28)
    lmw r19, 0xc(r1)
    addi r1, r1, 0x40
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8014A25C = (TInitFunc)fn_8014A25C;