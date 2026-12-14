/* game/monster_801620BC.s whole-unit conversion (wave-12 lane fied22-q42).
   The unit is one straight-line nofralloc register-asm function (ptmf.c
   row-199 recipe; rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Zero
   branches, zero indirect sites (no bctrl/mtctr/bctr, no jumptables), zero
   float instructions (dance census clean: no xoris 0x8000 / lis 0x4330 /
   lfd / fsubs): 1105 instructions = 4420B/4 exactly (867 li + 176 bl + 25
   addi + 16 stw + 16 lwz + stwu/mflr/mtlr/lis/blr). Phase-1 is 162
   fn_80163214 calls, each taking one distinct .sbss part label; phase-2 is
   14 fn_80163200 calls through 14 stack out-buffers whose results store to
   lbl_803680C0 and the lbl_80330CE8 root in r31. The row-1693 wall class
   (bss-root-pointer group-store addressing) applied to semantic-C spellings
   only; verbatim register-asm transcription reproduces the DOL's
   group-granular addi r5,r31,G / stw off(r5) form directly (lesson 8;
   Q34/Q35/Q1 precedents). The 163 li-immediate sda21 reads spell la rX, LBL
   (row 2185; scalar extern emits the whole-word EMB_SDA21 the MW linker
   resolves to addi rX, r13); the lone stw r0, lbl_803680C0@sda21(r0) drops
   the suffix to a named-external int scalar (rows 2175/2176; monster_8007DAC4.c
   stw r0, lbl_803674D4(r0) precedent); the lbl_80330CE8 lis@ha/addi@l
   root-pointer pair reads verbatim on the .bss array extern (symbols.txt
   data:4byte, size 0x30). The 4B .ctors entry leaves the asm domain for the
   __declspec(section ".ctors") TInitFunc idiom with the explicit (TInitFunc)
   cast the unprototyped asm designator needs (monster_801B1C64.c:238
   precedent; bare assignment is an illegal implicit conversion).
   All other labels read named-external through dtk's auto bands.
*/

extern void fn_80163200(...);
extern void fn_80163214(...);

extern unsigned char lbl_80330CE8[];
extern int lbl_80367BB0;
extern int lbl_80367BB8;
extern short lbl_80367BC0;
extern int lbl_80367BC8;
extern short lbl_80367BD0;
extern short lbl_80367BD8;
extern int lbl_80367BE0;
extern short lbl_80367BE8;
extern int lbl_80367BF0;
extern int lbl_80367BF8;
extern int lbl_80367C00;
extern int lbl_80367C08;
extern short lbl_80367C10;
extern int lbl_80367C18;
extern short lbl_80367C20;
extern short lbl_80367C28;
extern short lbl_80367C30;
extern short lbl_80367C38;
extern short lbl_80367C40;
extern short lbl_80367C48;
extern short lbl_80367C50;
extern short lbl_80367C58;
extern short lbl_80367C60;
extern short lbl_80367C68;
extern short lbl_80367C70;
extern short lbl_80367C78;
extern short lbl_80367C80;
extern short lbl_80367C88;
extern short lbl_80367C90;
extern short lbl_80367C98;
extern short lbl_80367CA0;
extern short lbl_80367CA8;
extern short lbl_80367CB0;
extern short lbl_80367CB8;
extern short lbl_80367CC0;
extern short lbl_80367CC8;
extern short lbl_80367CD0;
extern short lbl_80367CD8;
extern short lbl_80367CE0;
extern short lbl_80367CE8;
extern int lbl_80367CF0;
extern short lbl_80367CF8;
extern int lbl_80367D00;
extern int lbl_80367D08;
extern int lbl_80367D10;
extern int lbl_80367D18;
extern int lbl_80367D20;
extern int lbl_80367D28;
extern int lbl_80367D30;
extern short lbl_80367D38;
extern short lbl_80367D40;
extern short lbl_80367D48;
extern short lbl_80367D50;
extern short lbl_80367D58;
extern short lbl_80367D60;
extern short lbl_80367D68;
extern short lbl_80367D70;
extern short lbl_80367D78;
extern short lbl_80367D80;
extern short lbl_80367D88;
extern short lbl_80367D90;
extern short lbl_80367D98;
extern short lbl_80367DA0;
extern short lbl_80367DA8;
extern short lbl_80367DB0;
extern short lbl_80367DB8;
extern short lbl_80367DC0;
extern short lbl_80367DC8;
extern short lbl_80367DD0;
extern short lbl_80367DD8;
extern short lbl_80367DE0;
extern short lbl_80367DE8;
extern short lbl_80367DF0;
extern short lbl_80367DF8;
extern short lbl_80367E00;
extern short lbl_80367E08;
extern short lbl_80367E10;
extern short lbl_80367E18;
extern short lbl_80367E20;
extern short lbl_80367E28;
extern short lbl_80367E30;
extern short lbl_80367E38;
extern short lbl_80367E40;
extern short lbl_80367E48;
extern short lbl_80367E50;
extern short lbl_80367E58;
extern short lbl_80367E60;
extern short lbl_80367E68;
extern short lbl_80367E70;
extern short lbl_80367E78;
extern short lbl_80367E80;
extern short lbl_80367E88;
extern short lbl_80367E90;
extern short lbl_80367E98;
extern short lbl_80367EA0;
extern short lbl_80367EA8;
extern short lbl_80367EB0;
extern short lbl_80367EB8;
extern short lbl_80367EC0;
extern short lbl_80367EC8;
extern short lbl_80367ED0;
extern short lbl_80367ED8;
extern short lbl_80367EE0;
extern short lbl_80367EE8;
extern short lbl_80367EF0;
extern short lbl_80367EF8;
extern short lbl_80367F00;
extern short lbl_80367F08;
extern short lbl_80367F10;
extern short lbl_80367F18;
extern short lbl_80367F20;
extern short lbl_80367F28;
extern short lbl_80367F30;
extern int lbl_80367F38;
extern int lbl_80367F40;
extern int lbl_80367F48;
extern int lbl_80367F50;
extern short lbl_80367F58;
extern int lbl_80367F60;
extern int lbl_80367F68;
extern int lbl_80367F70;
extern int lbl_80367F78;
extern short lbl_80367F80;
extern int lbl_80367F88;
extern short lbl_80367F90;
extern short lbl_80367F98;
extern short lbl_80367FA0;
extern short lbl_80367FA8;
extern short lbl_80367FB0;
extern short lbl_80367FB8;
extern short lbl_80367FC0;
extern short lbl_80367FC8;
extern short lbl_80367FD0;
extern int lbl_80367FD8;
extern short lbl_80367FE0;
extern short lbl_80367FE8;
extern int lbl_80367FF0;
extern int lbl_80367FF8;
extern short lbl_80368000;
extern short lbl_80368008;
extern short lbl_80368010;
extern short lbl_80368018;
extern short lbl_80368020;
extern short lbl_80368028;
extern short lbl_80368030;
extern short lbl_80368038;
extern short lbl_80368040;
extern short lbl_80368048;
extern short lbl_80368050;
extern short lbl_80368058;
extern short lbl_80368060;
extern short lbl_80368068;
extern short lbl_80368070;
extern short lbl_80368078;
extern short lbl_80368080;
extern short lbl_80368088;
extern short lbl_80368090;
extern short lbl_80368098;
extern short lbl_803680A0;
extern short lbl_803680A8;
extern short lbl_803680B0;
extern short lbl_803680B8;
extern int lbl_803680C0;

asm void fn_801620BC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80330CE8@ha
    la r3, lbl_80367BB0
    stw r0, 0x54(r1)
    li r5, 0x1
    li r6, 0x261
    li r7, 0x29
    stw r31, 0x4c(r1)
    addi r31, r4, lbl_80330CE8@l
    li r4, 0x1
    bl fn_80163214
    la r3, lbl_80367BB8
    li r4, 0x15e
    li r5, 0x2a
    li r6, 0x266
    li r7, 0x7f
    bl fn_80163214
    la r3, lbl_80367BC0
    li r4, 0x15e
    li r5, 0x80
    li r6, 0x266
    li r7, 0x9a
    bl fn_80163214
    la r3, lbl_80367BC8
    li r4, 0x15e
    li r5, 0x80
    li r6, 0x266
    li r7, 0x9a
    bl fn_80163214
    la r3, lbl_80367BD0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x160
    li r7, 0x88
    bl fn_80163214
    la r3, lbl_80367BD8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x110
    li r7, 0x80
    bl fn_80163214
    la r3, lbl_80367BE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x160
    li r7, 0x88
    bl fn_80163214
    la r3, lbl_80367BE8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x110
    li r7, 0x80
    bl fn_80163214
    la r3, lbl_80367BF0
    li r4, 0x15e
    li r5, 0xb6
    li r6, 0x226
    li r7, 0xc6
    bl fn_80163214
    la r3, lbl_80367BF8
    li r4, 0x15e
    li r5, 0xc7
    li r6, 0x16e
    li r7, 0xcf
    bl fn_80163214
    la r3, lbl_80367C00
    li r4, 0x17f
    li r5, 0xc7
    li r6, 0x180
    li r7, 0xcf
    bl fn_80163214
    la r3, lbl_80367C08
    li r4, 0x16f
    li r5, 0xc7
    li r6, 0x17e
    li r7, 0xcf
    bl fn_80163214
    la r3, lbl_80367C10
    li r4, 0x15e
    li r5, 0xd0
    li r6, 0x16e
    li r7, 0xd8
    bl fn_80163214
    la r3, lbl_80367C18
    li r4, 0x17f
    li r5, 0xd0
    li r6, 0x180
    li r7, 0xd8
    bl fn_80163214
    la r3, lbl_80367C20
    li r4, 0x16f
    li r5, 0xd0
    li r6, 0x17e
    li r7, 0xd8
    bl fn_80163214
    la r3, lbl_80367C28
    li r4, 0x0
    li r5, 0x0
    li r6, 0xf8
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367C30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_80367C38
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_80367C40
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367C48
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367C50
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x5
    bl fn_80163214
    la r3, lbl_80367C58
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_80367C60
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_80367C68
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0xc
    bl fn_80163214
    la r3, lbl_80367C70
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367C78
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367C80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367C88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_80163214
    la r3, lbl_80367C90
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_80163214
    la r3, lbl_80367C98
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0xc
    bl fn_80163214
    la r3, lbl_80367CA0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367CA8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367CB0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367CB8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367CC0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367CC8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_80163214
    la r3, lbl_80367CD0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_80163214
    la r3, lbl_80367CD8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367CE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367CE8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x12
    bl fn_80163214
    la r3, lbl_80367CF0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367CF8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x90
    li r7, 0x4
    bl fn_80163214
    la r3, lbl_80367D00
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D08
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D10
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D18
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D20
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x5
    bl fn_80163214
    la r3, lbl_80367D28
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D38
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D40
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D48
    li r4, 0x0
    li r5, 0x0
    li r6, 0x2
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D50
    li r4, 0x0
    li r5, 0x0
    li r6, 0x2
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D58
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x6
    bl fn_80163214
    la r3, lbl_80367D60
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x6
    bl fn_80163214
    la r3, lbl_80367D68
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D70
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D78
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367D80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367D88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D90
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367D98
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_80163214
    la r3, lbl_80367DA0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_80163214
    la r3, lbl_80367DA8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367DB0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367DB8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367DC0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367DC8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367DD0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367DD8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_80163214
    la r3, lbl_80367DE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_80163214
    la r3, lbl_80367DE8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367DF0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367DF8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E00
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E08
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367E10
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367E18
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_80163214
    la r3, lbl_80367E20
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_80163214
    la r3, lbl_80367E28
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E38
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367E40
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367E48
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E50
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E58
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367E60
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367E68
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367E70
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80367E78
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E90
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367E98
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EA0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EA8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EB0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EB8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EC0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EC8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367ED0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367ED8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EE8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EF0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367EF8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367F00
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367F08
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367F10
    li r4, 0x0
    li r5, 0x0
    li r6, 0xf8
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367F18
    li r4, 0x0
    li r5, 0x0
    li r6, 0x60
    li r7, 0x30
    bl fn_80163214
    la r3, lbl_80367F20
    li r4, 0x0
    li r5, 0x0
    li r6, 0x108
    li r7, 0x60
    bl fn_80163214
    la r3, lbl_80367F28
    li r4, 0x0
    li r5, 0x0
    li r6, 0x108
    li r7, 0x60
    bl fn_80163214
    la r3, lbl_80367F30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x110
    li r7, 0x7d
    bl fn_80163214
    la r3, lbl_80367F38
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x24
    bl fn_80163214
    la r3, lbl_80367F40
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x24
    bl fn_80163214
    la r3, lbl_80367F48
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x3a
    bl fn_80163214
    la r3, lbl_80367F50
    li r4, 0x0
    li r5, 0x0
    li r6, 0x100
    li r7, 0x55
    bl fn_80163214
    la r3, lbl_80367F58
    li r4, 0x0
    li r5, 0x0
    li r6, 0xe9
    li r7, 0x47
    bl fn_80163214
    la r3, lbl_80367F60
    li r4, 0x0
    li r5, 0x0
    li r6, 0x260
    li r7, 0x18
    bl fn_80163214
    la r3, lbl_80367F68
    li r4, 0x0
    li r5, 0x0
    li r6, 0x260
    li r7, 0x19
    bl fn_80163214
    la r3, lbl_80367F70
    li r4, 0x0
    li r5, 0x0
    li r6, 0x70
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367F78
    li r4, 0x0
    li r5, 0x0
    li r6, 0x60
    li r7, 0x40
    bl fn_80163214
    la r3, lbl_80367F80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x3a
    bl fn_80163214
    la r3, lbl_80367F88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x3f
    bl fn_80163214
    la r3, lbl_80367F90
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x38
    bl fn_80163214
    la r3, lbl_80367F98
    li r4, 0x1
    li r5, 0x1
    li r6, 0x13
    li r7, 0x1f
    bl fn_80163214
    la r3, lbl_80367FA0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xf
    li r7, 0x17
    bl fn_80163214
    la r3, lbl_80367FA8
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367FB0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367FB8
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367FC0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367FC8
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367FD0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80367FD8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x120
    li r7, 0x1b
    bl fn_80163214
    la r3, lbl_80367FE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x94
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367FE8
    li r4, 0x4
    li r5, 0x0
    li r6, 0x98
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367FF0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x6c
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80367FF8
    li r4, 0x4
    li r5, 0x0
    li r6, 0x70
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80368000
    li r4, 0x0
    li r5, 0x0
    li r6, 0x80
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80368008
    li r4, 0x0
    li r5, 0x0
    li r6, 0x120
    li r7, 0x1b
    bl fn_80163214
    la r3, lbl_80368010
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4a
    li r7, 0x1c0
    bl fn_80163214
    la r3, lbl_80368018
    li r4, 0x0
    li r5, 0x0
    li r6, 0x9a
    li r7, 0x24
    bl fn_80163214
    la r3, lbl_80368020
    li r4, 0x0
    li r5, 0x0
    li r6, 0x9a
    li r7, 0x24
    bl fn_80163214
    la r3, lbl_80368028
    li r4, 0x0
    li r5, 0x0
    li r6, 0x230
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80368030
    li r4, 0x0
    li r5, 0x0
    li r6, 0x64
    li r7, 0x22
    bl fn_80163214
    la r3, lbl_80368038
    li r4, 0x0
    li r5, 0x0
    li r6, 0x5c
    li r7, 0x1d
    bl fn_80163214
    la r3, lbl_80368040
    li r4, 0x0
    li r5, 0x0
    li r6, 0x70
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80368048
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80368050
    li r4, 0x0
    li r5, 0x0
    li r6, 0xd6
    li r7, 0x10
    bl fn_80163214
    la r3, lbl_80368058
    li r4, 0x0
    li r5, 0x0
    li r6, 0x118
    li r7, 0x40
    bl fn_80163214
    la r3, lbl_80368060
    li r4, 0x0
    li r5, 0x0
    li r6, 0x64
    li r7, 0x22
    bl fn_80163214
    la r3, lbl_80368068
    li r4, 0x0
    li r5, 0x0
    li r6, 0x64
    li r7, 0x22
    bl fn_80163214
    la r3, lbl_80368070
    li r4, 0x0
    li r5, 0x0
    li r6, 0xdb
    li r7, 0x12
    bl fn_80163214
    la r3, lbl_80368078
    li r4, 0x0
    li r5, 0x0
    li r6, 0x108
    li r7, 0x20
    bl fn_80163214
    la r3, lbl_80368080
    li r4, 0x0
    li r5, 0x0
    li r6, 0x70
    li r7, 0x8
    bl fn_80163214
    la r3, lbl_80368088
    li r4, 0x0
    li r5, 0x0
    li r6, 0x5
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_80368090
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_80368098
    li r4, 0x0
    li r5, 0x0
    li r6, 0x5
    li r7, 0xd
    bl fn_80163214
    la r3, lbl_803680A0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e0
    li r7, 0x100
    bl fn_80163214
    la r3, lbl_803680A8
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc0
    li r7, 0x58
    bl fn_80163214
    la r3, lbl_803680B0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc0
    li r7, 0x30
    bl fn_80163214
    la r3, lbl_803680B8
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa0
    li r7, 0x20
    bl fn_80163214
    addi r3, r1, 0x3c
    li r4, 0xb3
    li r5, 0x9a
    li r6, 0x56
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x3c(r1)
    addi r3, r1, 0x38
    li r4, 0x9b
    li r5, 0x7f
    stw r0, lbl_803680C0(r0)
    li r6, 0x37
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x38(r1)
    la r5, lbl_803680C0
    addi r3, r1, 0x34
    li r4, 0xfe
    stw r0, 0x4(r5)
    li r5, 0xfe
    li r6, 0xfb
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x34(r1)
    addi r3, r1, 0x30
    li r4, 0xd7
    li r5, 0xc2
    stw r0, 0x0(r31)
    li r6, 0x6e
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x30(r1)
    addi r5, r31, 0x0
    addi r3, r1, 0x2c
    li r4, 0xfe
    stw r0, 0x4(r5)
    li r5, 0xfe
    li r6, 0xfb
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x2c(r1)
    addi r5, r31, 0x0
    addi r3, r1, 0x28
    li r4, 0xd7
    stw r0, 0x8(r5)
    li r5, 0xc2
    li r6, 0x6e
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x28(r1)
    addi r5, r31, 0x0
    addi r3, r1, 0x24
    li r4, 0x0
    stw r0, 0xc(r5)
    li r5, 0x4
    li r6, 0x5f
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x24(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    li r5, 0x4
    stw r0, 0x10(r31)
    li r6, 0x5f
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x20(r1)
    addi r5, r31, 0x10
    addi r3, r1, 0x1c
    li r4, 0x0
    stw r0, 0x4(r5)
    li r5, 0x5c
    li r6, 0x9c
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x1c(r1)
    addi r5, r31, 0x10
    addi r3, r1, 0x18
    li r4, 0x0
    stw r0, 0x8(r5)
    li r5, 0x5c
    li r6, 0x9c
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x18(r1)
    addi r5, r31, 0x10
    addi r3, r1, 0x14
    li r4, 0x0
    stw r0, 0xc(r5)
    li r5, 0x0
    li r6, 0x1c
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x14(r1)
    addi r3, r1, 0x10
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x20(r31)
    li r6, 0x1c
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x10(r1)
    addi r5, r31, 0x20
    addi r3, r1, 0xc
    li r4, 0x0
    stw r0, 0x4(r5)
    li r5, 0x4
    li r6, 0x5f
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0xc(r1)
    addi r5, r31, 0x20
    addi r3, r1, 0x8
    li r4, 0x0
    stw r0, 0x8(r5)
    li r5, 0x4
    li r6, 0x5f
    li r7, 0xff
    bl fn_80163200
    lwz r0, 0x8(r1)
    addi r3, r31, 0x20
    stw r0, 0xc(r3)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_801620BC = (TInitFunc)fn_801620BC;
