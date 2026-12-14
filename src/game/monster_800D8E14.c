/* game/monster_800D8E14.s whole-unit conversion (FIED-22 wave-6 lane fied22-q17).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: zero xoris
   0x8000 / lis 0x4330 / lfd / fsubs sites, so no bias-literal dance; the 6 lfs
   reads (3 pointer-offset 0x24/0x28/0x2c(r4), 3 sda21 named-external floats
   lbl_80369E34/E58/E5C) and the 1 fmr are register ops and transcribe verbatim.
   The 15 mtctr r12 / bctrl computed function-pointer (vtable) sites carry no
   jumptable payload and transcribe as written (wave-3d proof, row 2188). The
   61 lbl_802711B0@ha/@l lis/addi pairs keep their relocs verbatim on one array
   extern (owner game/data_80267B60_rodata.s; row 2185 rule). sda21 scalars
   spell named-external width-typed (row 2175 rule): lbl_80368278 int (lwz+stw);
   the ten .sbss 4byte words (lbl_80367898..lbl_80367BA0) stw-stored and
   address-taken - the 10 'li r6, LBL@sda21' sites spell 'la r6, LBL' on the
   scalar extern (row 2185 form, the MW linker resolves the addi r0 base to
   r13); the two .sbss 1byte labels lbl_803678BC/BF stb-stored spell int
   (monster_801181F8.c lbl_803679F4 precedent); the three .sdata2 floats read
   named-external (lbl_80369E34 owned by game/data_80369E08.c, lbl_80369E58/E5C
   by game/data_80369E58.c per splits.txt). This TU emits no .sdata/.sdata2/
   .data of its own, shifts no pool, needs no home grant.
*/

extern void fn_80040844(...);
extern void fn_8004084C(...);
extern void fn_800408A8(...);
extern void fn_8005BCAC(...);
extern void fn_8005C144(...);
extern void fn_8005C7E8(...);
extern void fn_8005C84C(...);
extern void fn_8008CDE0(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800C9BC4(...);
extern void fn_800CB8A4(...);
extern void fn_800CB90C(...);
extern void fn_800CBF24(...);
extern void fn_800D58C0(...);
extern void fn_800D7060(...);
extern void fn_800D7540(...);
extern void fn_800D7564(...);
extern void fn_800D7954(...);
extern void fn_800D7E24(...);
extern void fn_800D83B0(...);
extern void fn_800D85CC(...);
extern void fn_800D8928(...);
extern void fn_800D8B14(...);
extern void fn_800D9804(...);
extern void fn_800DDAE0(...);
extern void fn_800DE4F0(...);
extern void fn_800E4B44(...);
extern void fn_800E4B64(...);
extern void fn_800E4B84(...);
extern void fn_800E4BA4(...);
extern void fn_800E4D24(...);
extern void fn_800E4E3C(...);
extern void fn_800E4E5C(...);
extern void fn_800E5698(...);
extern void fn_800E56BC(...);
extern void fn_800E574C(...);
extern void fn_800E6418(...);
extern void fn_800E78B0(...);
extern void fn_800E8154(...);
extern void fn_800E8504(...);
extern void fn_800ECF40(...);
extern void fn_800EDAD0(...);
extern void fn_80103428(...);
extern void fn_80108788(...);
extern void fn_80108A18(...);
extern void fn_80112824(...);
extern void fn_80113030(...);
extern void fn_80116760(...);
extern void fn_801167BC(...);
extern void fn_80117A94(...);
extern void fn_8011C69C(...);
extern void fn_801513EC(...);
extern void fn_80165C84(...);
extern void fn_801992F8(...);
extern void fn_801BEF90(...);
extern void fn_801C77A4(...);
extern void strlen(...);

extern unsigned char lbl_802711B0[];
extern int lbl_80367898;
extern int lbl_803678A0;
extern int lbl_803678A8;
extern int lbl_803678BC;
extern int lbl_803678BF;
extern int lbl_803678C0;
extern int lbl_803678C8;
extern int lbl_80367918;
extern int lbl_803679C8;
extern int lbl_803679D0;
extern int lbl_80367A50;
extern int lbl_80367BA0;
extern int lbl_80368278;
extern float lbl_80369E34;
extern float lbl_80369E58;
extern float lbl_80369E5C;

asm void fn_800D8E14(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    li r7, 0x0
    li r5, 0x0
    stw r0, 0xa4(r1)
    mulli r0, r4, 0xc
    li r6, -0x1
    stmw r26, 0x88(r1)
    mr r31, r3
    addi r3, r1, 0x74
    stw r7, 0x78(r1)
    stw r7, 0x6c(r1)
    stw r7, 0x74(r1)
    stw r7, 0x7c(r1)
    stw r7, 0x78(r1)
    stw r7, 0x68(r1)
    stw r7, 0x70(r1)
    stw r7, 0x6c(r1)
    lwz r4, 0x60(r31)
    add r4, r4, r0
    bl fn_800C9758
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x18f
    addi r5, r5, 0x195
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x19a
    addi r5, r5, 0x1a0
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1a4
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x68
    addi r4, r4, 0x1a4
    bl fn_800C96F8
    addi r3, r1, 0x68
    addi r4, r1, 0x74
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x68
    addi r4, r4, 0x18d
    bl fn_800C992C
    addi r3, r1, 0x68
    addi r4, r1, 0x74
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    li r29, 0x0
    li r3, 0x78
    bl fn_800C42D8
    mr. r30, r3
    beq LD8f70
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x1a0
    bl fn_800C9ABC
    lwz r4, 0x4(r31)
    mr r3, r30
    addi r5, r1, 0x5c
    addi r6, r1, 0x68
    li r29, 0x1
    bl fn_800DE4F0
    mr r30, r3
    LD8f70:
    extsb. r0, r29
    beq LD8f84
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    LD8f84:
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x18
    addi r4, r4, 0x1a9
    bl fn_800C9ABC
    mr r3, r30
    addi r4, r1, 0x50
    addi r5, r1, 0x68
    bl fn_800DDAE0
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x4(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    li r29, 0x0
    li r28, 0x0
    li r27, 0x0
    li r26, 0x0
    li r3, 0x118
    bl fn_800C42D8
    mr. r30, r3
    beq LD9080
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x14
    addi r4, r4, 0x1af
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1a0
    li r29, 0x1
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x195
    li r28, 0x1
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x18f
    li r27, 0x1
    bl fn_800C9ABC
    lwz r4, 0x4(r31)
    mr r3, r30
    addi r5, r1, 0x20
    addi r6, r1, 0x2c
    addi r7, r1, 0x38
    addi r8, r1, 0x44
    li r26, 0x1
    bl fn_800E6418
    mr r30, r3
    LD9080:
    extsb. r0, r26
    beq LD9094
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    LD9094:
    extsb. r0, r27
    beq LD90a8
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    LD90a8:
    extsb. r0, r28
    beq LD90bc
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    LD90bc:
    extsb. r0, r29
    beq LD90d0
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    LD90d0:
    mr r3, r30
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r30)
    lfs f1, 0x24(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x28(r4)
    lfs f3, 0x2c(r4)
    mtctr r12
    bctrl
    lis r3, lbl_802711B0@ha
    lfs f1, lbl_80369E58(r0)
    addi r4, r3, lbl_802711B0@l
    mr r3, r30
    addi r4, r4, 0x1a9
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    mr r3, r30
    bl fn_800E4E3C
    mr r3, r30
    bl fn_800E4B64
    lwz r3, 0x4(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    bl fn_80040844
    mr. r31, r3
    beq LD915c
    mr r3, r30
    bl fn_800E56BC
    stw r3, 0x34(r31)
    LD915c:
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    lmw r26, 0x88(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800D9188(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x0
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    mr r30, r4
    stw r0, 0x34(r1)
    stw r0, 0x28(r1)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    bne LD91f0
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    b LD9440
    LD91f0:
    lwz r4, 0x18(r31)
    cmplwi r4, 0x0
    beq LD9250
    addi r3, r1, 0x18
    bl fn_800E5698
    addi r3, r1, 0x30
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    bl fn_800C93EC
    mr r5, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x1c8
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    LD9250:
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x18f
    addi r5, r5, 0x1cf
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    beq LD92ac
    addi r3, r1, 0x30
    bl fn_800C93EC
    mr r5, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x19a
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    LD92ac:
    cmpwi r30, 0x0
    bne LD9308
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1d7
    bl fn_800C9ABC
    lwz r3, 0x10(r31)
    addi r4, r1, 0xc
    bl fn_80116760
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x0
    addi r3, r1, 0x24
    stw r0, 0x18(r31)
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    b LD9440
    LD9308:
    mulli r0, r30, 0xc
    lwz r4, 0x48(r31)
    addi r3, r1, 0x30
    li r5, 0x0
    add r4, r4, r0
    li r6, -0x1
    bl fn_800C9758
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1da
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x24
    addi r4, r4, 0x1da
    bl fn_800C96F8
    addi r3, r1, 0x24
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1df
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x24
    addi r4, r4, 0x1df
    bl fn_800C992C
    lwz r3, 0x4(r31)
    addi r4, r1, 0x24
    bl fn_800E8154
    addi r3, r1, 0x30
    bl fn_800C93EC
    mr r5, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x1c8
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0x18(r31)
    lwz r3, 0x10(r31)
    lwz r4, 0x18(r31)
    bl fn_801167BC
    lbz r0, 0x88(r31)
    cmplwi r0, 0x0
    beq LD93e4
    lwz r3, 0x18(r31)
    bl fn_800E4E5C
    LD93e4:
    lwz r3, 0x18(r31)
    bl fn_800E4D24
    lwz r3, 0x18(r31)
    li r4, 0xff
    bl fn_800E4BA4
    lwz r3, 0x18(r31)
    bl fn_800E4B84
    lwz r3, 0x18(r31)
    bl fn_800E4B44
    lwz r3, 0x18(r31)
    bl fn_800E56BC
    cmplwi r3, 0x0
    beq LD9428
    lwz r3, 0x18(r31)
    bl fn_800E56BC
    li r4, 0x0
    bl fn_8008CDE0
    LD9428:
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    LD9440:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800D9458(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r6, lbl_802711B0@ha
    stw r0, 0xc4(r1)
    li r0, 0x0
    stmw r27, 0xac(r1)
    mr r30, r3
    mr r31, r5
    addi r3, r6, lbl_802711B0@l
    mr r29, r4
    addi r4, r3, 0x18f
    addi r5, r3, 0x1e4
    stw r0, 0x94(r1)
    stw r0, 0x88(r1)
    stw r0, 0x90(r1)
    stw r0, 0x98(r1)
    stw r0, 0x94(r1)
    stw r0, 0x84(r1)
    stw r0, 0x8c(r1)
    stw r0, 0x88(r1)
    stb r31, 0x88(r30)
    lwz r3, 0x4(r30)
    lwz r12, 0x10(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    addi r3, r30, 0x70
    bl fn_800C93EC
    mr r5, r3
    lwz r3, 0x4(r30)
    lis r4, lbl_802711B0@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x19a
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    addi r3, r30, 0x70
    stw r0, 0x10(r30)
    mulli r0, r29, 0xc
    li r5, 0x0
    lwz r4, 0x3c(r30)
    li r6, -0x1
    add r4, r4, r0
    bl fn_800C9758
    lwz r3, 0x18(r30)
    cmplwi r3, 0x0
    beq LD953c
    bl fn_801992F8
    mr r29, r3
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x84
    bl fn_800C96F8
    b LD9564
    LD953c:
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1d7
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x84
    addi r4, r4, 0x1d7
    bl fn_800C96F8
    LD9564:
    lwz r3, 0x4(r30)
    addi r4, r1, 0x84
    bl fn_800E78B0
    lwz r29, 0x8c(r30)
    mr r3, r30
    lwz r5, 0x18(r30)
    addi r4, r30, 0x70
    bl fn_800D9804
    cmplwi r29, 0x0
    stw r3, 0x8c(r30)
    beq LD959c
    mr r3, r29
    bl fn_8005C7E8
    bl fn_8005BCAC
    LD959c:
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x78
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x14
    addi r4, r4, 0x189
    bl fn_800C9ABC
    addi r3, r1, 0x6c
    addi r4, r1, 0x78
    addi r5, r30, 0x70
    bl fn_800CB8A4
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x60
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x6c
    addi r5, r5, 0x1df
    bl fn_800CB90C
    addi r3, r1, 0x90
    addi r4, r1, 0x60
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x4(r30)
    addi r4, r1, 0x90
    bl fn_800E8154
    li r28, 0x0
    li r27, 0x0
    li r3, 0x1d8
    bl fn_800C42D8
    mr. r29, r3
    beq LD9678
    addi r3, r1, 0x54
    addi r4, r30, 0x70
    bl fn_800C9B6C
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1e4
    li r28, 0x1
    bl fn_800C9ABC
    lwz r4, 0x4(r30)
    mr r3, r29
    addi r5, r1, 0x48
    addi r6, r1, 0x54
    li r27, 0x1
    li r7, 0x0
    li r8, 0x0
    bl fn_80117A94
    mr r29, r3
    LD9678:
    extsb. r0, r27
    stw r29, 0x10(r30)
    beq LD9690
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    LD9690:
    extsb. r0, r28
    beq LD96a4
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    LD96a4:
    addi r3, r1, 0x3c
    addi r4, r1, 0x78
    addi r5, r30, 0x70
    bl fn_800CB8A4
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x30
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x1eb
    bl fn_800CB90C
    lwz r3, 0x10(r30)
    addi r4, r1, 0x30
    bl fn_80112824
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x129
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x129
    bl fn_800C9ABC
    lwz r3, 0x10(r30)
    addi r5, r1, 0x24
    addi r6, r1, 0x18
    li r4, 0x0
    bl fn_80113030
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x10(r30)
    lfs f1, lbl_80369E34(r0)
    lwz r12, 0x40(r3)
    fmr f3, f1
    lfs f2, lbl_80369E5C(r0)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r30)
    lwz r4, 0x10(r30)
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r4, 0x18(r30)
    cmplwi r4, 0x0
    beq LD9798
    lwz r3, 0x10(r30)
    bl fn_801167BC
    LD9798:
    clrlwi. r0, r31, 24
    beq LD97a8
    lwz r3, 0x10(r30)
    bl fn_800E4E5C
    LD97a8:
    lwz r3, 0x10(r30)
    bl fn_800E4D24
    lwz r3, 0x10(r30)
    li r4, 0xff
    bl fn_800E4BA4
    lwz r3, 0x10(r30)
    bl fn_800E4B84
    lwz r3, 0x10(r30)
    bl fn_800E4B44
    addi r3, r1, 0x78
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x90
    li r4, -0x1
    bl fn_800C9A60
    lmw r27, 0xac(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_800D9804(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    cmplwi r5, 0x0
    stw r0, 0xc4(r1)
    li r0, 0x0
    stw r31, 0xbc(r1)
    mr r31, r4
    stw r30, 0xb8(r1)
    stw r0, 0xa8(r1)
    stw r0, 0x9c(r1)
    stw r0, 0xa4(r1)
    stw r0, 0xac(r1)
    stw r0, 0xa8(r1)
    stw r0, 0x98(r1)
    stw r0, 0xa0(r1)
    stw r0, 0x9c(r1)
    beq LD986c
    mr r3, r5
    bl fn_801992F8
    mr r30, r3
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0xa4
    bl fn_800C96F8
    b LD9894
    LD986c:
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1d7
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0xa4
    addi r4, r4, 0x1d7
    bl fn_800C96F8
    LD9894:
    lis r3, lbl_802711B0@ha
    mr r5, r31
    addi r4, r3, lbl_802711B0@l
    addi r3, r1, 0x8c
    addi r4, r4, 0x189
    bl fn_800CBF24
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x80
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x8c
    addi r5, r5, 0x18d
    bl fn_800CB90C
    mr r5, r31
    addi r3, r1, 0x74
    addi r4, r1, 0x80
    bl fn_800CB8A4
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x68
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x74
    addi r5, r5, 0x1f4
    bl fn_800CB90C
    addi r3, r1, 0x5c
    addi r4, r1, 0x68
    addi r5, r1, 0xa4
    bl fn_800CB8A4
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x50
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x5c
    addi r5, r5, 0x1f6
    bl fn_800CB90C
    addi r3, r1, 0x98
    addi r4, r1, 0x50
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x98
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LD99b8
    addi r3, r1, 0x98
    bl fn_800C93EC
    bl fn_8005C84C
    mr r31, r3
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    b LD9af8
    LD99b8:
    lis r3, lbl_802711B0@ha
    mr r5, r31
    addi r4, r3, lbl_802711B0@l
    addi r3, r1, 0x44
    addi r4, r4, 0x189
    bl fn_800CBF24
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x38
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x44
    addi r5, r5, 0x18d
    bl fn_800CB90C
    mr r5, r31
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800CB8A4
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x20
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x2c
    addi r5, r5, 0x1f4
    bl fn_800CB90C
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0xa4
    bl fn_800CB8A4
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x14
    addi r5, r5, 0x1fb
    bl fn_800CB90C
    addi r3, r1, 0x98
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x98
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LD9adc
    addi r3, r1, 0x98
    bl fn_800C93EC
    bl fn_8005C84C
    mr r31, r3
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    b LD9af8
    LD9adc:
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    li r3, 0x0
    LD9af8:
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_800D9B10(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    li r0, 0x0
    addi r5, r1, 0x10
    stw r31, 0xbc(r1)
    mr r31, r3
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    stw r0, 0x1c(r3)
    lis r3, lbl_802711B0@ha
    addi r4, r3, lbl_802711B0@l
    stw r0, 0x20(r31)
    addi r3, r1, 0x98
    addi r4, r4, 0x12a
    stw r0, 0x24(r31)
    stw r0, 0x34(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    stw r0, 0x54(r31)
    stw r0, 0x58(r31)
    stw r0, 0x5c(r31)
    stw r0, 0x60(r31)
    stw r0, 0x64(r31)
    stw r0, 0x68(r31)
    stw r0, 0x6c(r31)
    stw r0, 0x70(r31)
    stw r0, 0x74(r31)
    stw r0, 0x78(r31)
    stw r0, 0x74(r31)
    stw r0, 0x7c(r31)
    stw r0, 0x80(r31)
    stw r0, 0x84(r31)
    stw r0, 0x80(r31)
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x8c
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x200
    bl fn_800C9ABC
    li r3, 0x1
    bl fn_800408A8
    bl fn_8004084C
    mr r3, r31
    bl fn_800D58C0
    li r29, 0x0
    li r3, 0x48
    bl fn_800C42D8
    mr. r30, r3
    beq LD9c20
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x80
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x98
    addi r5, r5, 0x207
    bl fn_800CB90C
    mr r3, r30
    addi r5, r1, 0x80
    li r29, 0x1
    li r4, 0x0
    bl fn_800E8504
    mr r30, r3
    LD9c20:
    extsb. r0, r29
    stw r30, 0x4(r31)
    beq LD9c38
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    LD9c38:
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x74
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x8c
    addi r5, r5, 0x212
    bl fn_800CB90C
    lwz r3, 0x4(r31)
    addi r4, r1, 0x74
    bl fn_800E8154
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x68
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x98
    addi r5, r5, 0x21e
    bl fn_800CB90C
    lwz r3, 0x4(r31)
    addi r4, r1, 0x68
    bl fn_800E8154
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    li r3, 0x440
    bl fn_800C42D8
    mr. r0, r3
    beq LD9cbc
    lwz r4, 0x4(r31)
    li r5, 0x10
    li r6, 0x8
    bl fn_800D7954
    mr r0, r3
    LD9cbc:
    stw r0, lbl_803678A0(r0)
    li r3, 0x434
    bl fn_800C42D8
    mr. r0, r3
    beq LD9ce4
    lwz r4, 0x4(r31)
    li r5, 0x14
    li r6, 0x3c
    bl fn_800D7060
    mr r0, r3
    LD9ce4:
    stw r0, lbl_80367898(r0)
    li r3, 0x434
    bl fn_800C42D8
    mr. r0, r3
    beq LD9d0c
    lwz r4, 0x4(r31)
    li r5, 0x14
    li r6, 0x3c
    bl fn_800D7E24
    mr r0, r3
    LD9d0c:
    stw r0, lbl_803678A8(r0)
    li r3, 0x454
    bl fn_800C42D8
    mr. r0, r3
    beq LD9d34
    lwz r4, 0x4(r31)
    li r5, 0xc8
    li r6, 0x154
    bl fn_800EDAD0
    mr r0, r3
    LD9d34:
    stw r0, lbl_803678C8(r0)
    li r3, 0x430
    bl fn_800C42D8
    mr. r0, r3
    beq LD9d5c
    lwz r4, 0x4(r31)
    li r5, 0xc8
    li r6, 0x64
    bl fn_80103428
    mr r0, r3
    LD9d5c:
    stw r0, lbl_80367918(r0)
    li r3, 0x490
    bl fn_800C42D8
    mr. r0, r3
    beq LD9d84
    lwz r4, 0x4(r31)
    li r5, 0x3c
    li r6, 0x50
    bl fn_800ECF40
    mr r0, r3
    LD9d84:
    stw r0, lbl_803678C0(r0)
    li r3, 0x430
    bl fn_800C42D8
    mr. r0, r3
    beq LD9dac
    lwz r4, 0x4(r31)
    li r5, 0x28
    li r6, 0x50
    bl fn_80108788
    mr r0, r3
    LD9dac:
    stw r0, lbl_803679C8(r0)
    li r3, 0x430
    bl fn_800C42D8
    mr. r0, r3
    beq LD9dd4
    lwz r4, 0x4(r31)
    li r5, 0x3c
    li r6, 0x64
    bl fn_80108A18
    mr r0, r3
    LD9dd4:
    stw r0, lbl_803679D0(r0)
    li r3, 0x438
    bl fn_800C42D8
    mr. r0, r3
    beq LD9dfc
    lwz r4, 0x4(r31)
    li r5, 0x28
    li r6, 0x50
    bl fn_8011C69C
    mr r0, r3
    LD9dfc:
    stw r0, lbl_80367A50(r0)
    li r3, 0x430
    bl fn_800C42D8
    mr. r0, r3
    beq LD9e24
    lwz r4, 0x4(r31)
    li r5, 0x28
    li r6, 0x50
    bl fn_801513EC
    mr r0, r3
    LD9e24:
    stw r0, lbl_80367BA0(r0)
    addi r3, r31, 0x1c
    li r5, 0x1
    la r6, lbl_803678A0
    lwz r0, 0x20(r31)
    lwz r4, 0x24(r31)
    slwi r0, r0, 2
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_80367898
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_803678A8
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_803678C8
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_80367918
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_803678C0
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_803679C8
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_803679D0
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_80367A50
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x20(r31)
    addi r3, r31, 0x1c
    lwz r4, 0x24(r31)
    li r5, 0x1
    slwi r0, r0, 2
    la r6, lbl_80367BA0
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r4, 0x20(r31)
    li r3, 0x0
    li r0, -0x1
    stw r4, 0x28(r31)
    stw r3, 0x30(r31)
    stw r0, 0x2c(r31)
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq LD9f90
    bl fn_800D7540
    LD9f90:
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r3, 0x2c(r31)
    addi r30, r3, 0x1
    b LD9fe0
    LD9fa4:
    lwz r0, 0x28(r31)
    cmpw r30, r0
    blt LD9fb4
    li r30, 0x0
    LD9fb4:
    lwz r3, 0x24(r31)
    slwi r0, r30, 2
    lwzx r3, r3, r0
    lbz r0, 0x420(r3)
    cmplwi r0, 0x0
    beq LD9fdc
    stw r3, 0x30(r31)
    lwz r3, 0x30(r31)
    bl fn_800D7564
    stw r30, 0x2c(r31)
    LD9fdc:
    addi r30, r30, 0x1
    LD9fe0:
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    beq LD9fa4
    li r3, 0x1c8
    bl fn_800C42D8
    mr. r0, r3
    beq LDa004
    bl fn_801BEF90
    mr r0, r3
    LDa004:
    lis r3, lbl_802711B0@ha
    stw r0, lbl_80368278(r0)
    addi r5, r3, lbl_802711B0@l
    addi r3, r1, 0x5c
    addi r4, r1, 0x98
    addi r5, r5, 0x22c
    bl fn_800CB90C
    mr r3, r31
    addi r4, r1, 0x5c
    bl fn_800D8B14
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x129
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r31, 0x70
    addi r4, r4, 0x129
    bl fn_800C96F8
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x50
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x98
    addi r5, r5, 0x23a
    bl fn_800CB90C
    mr r3, r31
    addi r4, r1, 0x50
    bl fn_800D8928
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x44
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x98
    addi r5, r5, 0x249
    bl fn_800CB90C
    mr r3, r31
    addi r4, r1, 0x44
    bl fn_800D85CC
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x38
    addi r5, r4, lbl_802711B0@l
    addi r4, r1, 0x98
    addi r5, r5, 0x254
    bl fn_800CB90C
    mr r3, r31
    addi r4, r1, 0x38
    bl fn_800D83B0
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x0
    addi r3, r1, 0x14
    stw r0, 0x18(r1)
    li r5, 0x0
    li r6, -0x1
    stw r0, 0x24(r1)
    stw r0, 0x14(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    lwz r4, 0x54(r31)
    bl fn_800C9758
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x1b7
    addi r5, r5, 0x1c5
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1a4
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x20
    addi r4, r4, 0x1a4
    bl fn_800C96F8
    addi r3, r1, 0x20
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x20
    addi r4, r4, 0x18d
    bl fn_800C992C
    li r29, 0x0
    li r3, 0x54
    bl fn_800C42D8
    mr. r30, r3
    beq LDa1f8
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1c5
    bl fn_800C9ABC
    lwz r4, 0x4(r31)
    mr r3, r30
    addi r5, r1, 0x2c
    addi r6, r1, 0x20
    li r29, 0x1
    bl fn_80165C84
    mr r30, r3
    LDa1f8:
    extsb. r0, r29
    beq LDa20c
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    LDa20c:
    lwz r3, 0x4(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x1
    lis r3, lbl_802711B0@ha
    stb r0, lbl_803678BF(r0)
    li r0, 0x0
    addi r3, r3, lbl_802711B0@l
    stw r0, 0x14(r31)
    addi r3, r3, 0xeb
    stw r0, 0x10(r31)
    stw r0, 0x18(r31)
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r31, 0x7c
    addi r4, r4, 0xeb
    bl fn_800C96F8
    li r0, 0x0
    stb r0, 0x88(r31)
    stb r0, 0x89(r31)
    stb r0, lbl_803678BC(r0)
    stw r0, 0x8c(r31)
    bl fn_801C77A4
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xc4(r1)
    mr r3, r31
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
