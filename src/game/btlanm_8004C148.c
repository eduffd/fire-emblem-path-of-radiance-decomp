/* game/btlanm_8004C148.s residual-tail whole-unit transcription (lane d50-qe).
   .text 0x8004EB14-0x8004FA88, 3 fns / 3956B -- the tail lane d50-qa left as
   .s (its head band 0x8004C148-0x8004EB14 landed as game/btlanm_8004C148_band.c).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189) transcribed verbatim from the DOL slice in written
   order: prologue, body, epilogue, blr -- the scheduler never runs over
   asm-function bodies.

   Row d50-qa's wall was mis-diagnosed and is retired here. It held that the
   .sdata word lbl_80366DC8 (read by all 3 fns) is unresolvable because
   0x80366DA0-0x803670D8 is unclaimed in splits.txt. The section gap is real,
   but an undefined .sdata word needs no tree definition: game/monster_800F2E70.c
   (splits.txt:4666) reads lbl_80366E6C in the same gap as a bare scalar extern,
   and game/fn_80067478.c (:2068) / game/fn_80067440.c / game/fn_80067460.c do
   the same for lbl_80366DDC -- all registered, all green. The word is
   runtime-initialised, so the unclaimed range contributes nothing to compare.
   All 3 sda21 reads therefore go named-external as scalar externs:
   lbl_80366DC8 (undefined, .sdata), lbl_80368FCC / lbl_80368FFC (defined u8[4]
   in game/data_80368F98.c, spelled float to match btlanm_8004C148_band.c:134).
   15 lis@ha/addi@l pairs spell verbatim on array externs (row 2185):
   lbl_8026AB18 (.rodata string) and lbl_802EFFE8 (.bss). 20 crclr cr1eq spell
   crxor 6,6,6; .L_ branch labels drop the dot. The TU emits no .sdata2 of its
   own, shifts no pool, and needs no home grant. */

extern void btlanm_tex_path(...);
extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000D354(...);
extern void fn_80037D54(...);
extern void fn_8004ABD4(...);
extern void fn_8004AF74(...);
extern void fn_8004B0C8(...);
extern void fn_8004B110(...);
extern void fn_8004B158(...);
extern void fn_8004B1A0(...);
extern void fn_8004B3DC(...);
extern void fn_8004FE98(...);
extern void fn_8005BA10(...);
extern void fn_8005C144(...);
extern void fn_8005C82C(...);
extern void fn_8005C870(...);
extern void fn_8005F434(...);
extern void fn_8005F4F4(...);
extern void fn_8005F554(...);
extern void fn_8005F7B0(...);
extern void fn_8005FEE8(...);
extern void fn_80060638(...);
extern void fn_80060664(...);
extern void fn_8006135C(...);
extern void fn_8006140C(...);
extern void fn_80061824(...);
extern void fn_800688D4(...);
extern void fn_80105BC0(...);
extern void sprintf(...);

extern int lbl_80366DC8;
extern float lbl_80368FCC;
extern float lbl_80368FFC;
extern char lbl_8026AB18[];
extern char lbl_802EFFE8[];

asm void fn_8004EB14(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r26, 0x58(r1)
    mr r29, r4
    mr r31, r3
    lbz r4, 0x3(r3)
    rlwinm. r0, r4, 0, 30, 30
    bne L8004F114
    rlwinm r0, r4, 0, 24, 30
    stb r0, 0x3(r31)
    lbz r0, 0x3(r31)
    ori r0, r0, 0x2
    stb r0, 0x3(r31)
    lbz r28, 0x16c(r31)
    extsb. r28, r28
    blt L8004EB5C
    b L8004EB6C
    L8004EB5C:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r28, r3
    L8004EB6C:
    lbz r0, 0x3(r31)
    lwz r27, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004EB98
    lwz r3, 0xc(r27)
    cmplwi r3, 0x0
    beq L8004EB90
    bl fn_8000D354
    b L8004EB94
    L8004EB90:
    li r3, 0x0
    L8004EB94:
    mr r27, r3
    L8004EB98:
    addi r3, r31, 0x1bc
    li r30, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004EBCC
    addi r3, r27, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004EBE4
    li r30, 0x1
    b L8004EBE4
    L8004EBCC:
    addi r3, r27, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004EBE4
    li r30, 0x1
    L8004EBE4:
    lwz r3, 0x188(r31)
    slwi r0, r30, 2
    add r3, r3, r0
    lwz r30, 0x5c(r3)
    cmplwi r30, 0x0
    bne L8004EC00
    lwz r30, 0x18(r27)
    L8004EC00:
    cmplwi r30, 0x0
    bne L8004EC1C
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r30, r3, 0x52
    L8004EC1C:
    cmplwi r30, 0x0
    beq L8004EC30
    lbz r0, 0x0(r30)
    extsb. r0, r0
    bne L8004EC48
    L8004EC30:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r28, r3
    b L8004ED00
    L8004EC48:
    mr r3, r28
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r30
    addi r3, r1, 0x30
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x30
    bl fn_8000D354
    mr. r28, r3
    bne L8004ECA0
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r28, r3
    b L8004ED00
    L8004ECA0:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x30
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x30
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004ED00
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x30
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r28, r3
    L8004ED00:
    addi r30, r31, 0x1c
    stw r28, 0x17c(r31)
    mr r3, r30
    bl fn_80061824
    li r0, 0x1
    mr r3, r28
    stb r0, 0x87(r30)
    bl fn_8004B158
    clrlwi r0, r29, 16
    ori r29, r0, 0x8
    clrlwi r4, r29, 16
    bl fn_8005C82C
    stw r3, 0x164(r31)
    mr r3, r28
    bl fn_8004B0C8
    mr r4, r3
    mr r3, r30
    bl fn_8005F4F4
    mr r3, r28
    bl fn_8004B110
    mr r4, r3
    mr r3, r30
    bl fn_8005F554
    lbz r3, 0x16c(r31)
    extsb. r3, r3
    blt L8004ED6C
    b L8004ED7C
    L8004ED6C:
    mr r3, r31
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    L8004ED7C:
    lbz r0, 0x3(r31)
    mr r28, r3
    lwz r26, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004EDAC
    lwz r3, 0xc(r26)
    cmplwi r3, 0x0
    beq L8004EDA4
    bl fn_8000D354
    b L8004EDA8
    L8004EDA4:
    li r3, 0x0
    L8004EDA8:
    mr r26, r3
    L8004EDAC:
    addi r3, r31, 0x1bc
    li r27, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004EDE0
    addi r3, r26, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004EDF8
    li r27, 0x1
    b L8004EDF8
    L8004EDE0:
    addi r3, r26, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004EDF8
    li r27, 0x1
    L8004EDF8:
    lwz r3, 0x188(r31)
    slwi r0, r27, 2
    add r3, r3, r0
    lwz r27, 0x5c(r3)
    cmplwi r27, 0x0
    bne L8004EE14
    lwz r27, 0x18(r26)
    L8004EE14:
    cmplwi r27, 0x0
    bne L8004EE30
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r27, r3, 0x52
    L8004EE30:
    cmplwi r27, 0x0
    beq L8004EE44
    lbz r0, 0x0(r27)
    extsb. r0, r0
    bne L8004EE58
    L8004EE44:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004EF10
    L8004EE58:
    mr r3, r28
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r27
    addi r3, r1, 0x10
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x10
    bl fn_8000D354
    mr. r28, r3
    bne L8004EEAC
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004EF10
    L8004EEAC:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x10
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x10
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004EF0C
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x10
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004EF10
    L8004EF0C:
    mr r3, r28
    L8004EF10:
    lwz r4, 0x190(r31)
    lbz r0, 0x8(r4)
    cmpwi r0, 0x2
    beq L8004EF60
    bge L8004EF34
    cmpwi r0, 0x0
    beq L8004EF40
    bge L8004EF50
    b L8004EF80
    L8004EF34:
    cmpwi r0, 0x4
    bge L8004EF80
    b L8004EF70
    L8004EF40:
    li r4, 0x0
    bl btlanm_tex_path
    mr r28, r3
    b L8004EF8C
    L8004EF50:
    li r4, 0x1
    bl btlanm_tex_path
    mr r28, r3
    b L8004EF8C
    L8004EF60:
    li r4, 0x2
    bl btlanm_tex_path
    mr r28, r3
    b L8004EF8C
    L8004EF70:
    li r4, 0x3
    bl btlanm_tex_path
    mr r28, r3
    b L8004EF8C
    L8004EF80:
    li r4, 0x0
    bl btlanm_tex_path
    mr r28, r3
    L8004EF8C:
    cmplwi r28, 0x0
    beq L8004EFA8
    mr r3, r28
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004EFAC
    L8004EFA8:
    lwz r28, lbl_80366DC8(r0)
    L8004EFAC:
    mr r3, r30
    mr r4, r28
    clrlwi r5, r29, 16
    bl fn_8005F434
    mr r3, r30
    bl fn_8006140C
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L8004EFD8
    li r3, 0x0
    bl fn_800056A0
    L8004EFD8:
    lbz r0, 0x3(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L8004F038
    mr r3, r31
    li r4, 0xb
    bl fn_8004FE98
    lbz r0, 0x3(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L8004F028
    addi r26, r31, 0x1c
    mr r3, r26
    bl fn_80060664
    cmplwi r3, 0x0
    beq L8004F028
    lwz r0, 0x10(r3)
    cmpwi r0, 0x0
    bne L8004F028
    lfs f1, lbl_80368FFC(r0)
    mr r3, r26
    bl fn_8005FEE8
    L8004F028:
    lbz r0, 0x3(r31)
    rlwinm r0, r0, 0, 28, 26
    stb r0, 0x3(r31)
    b L8004F044
    L8004F038:
    mr r3, r31
    li r4, 0x0
    bl fn_8004FE98
    L8004F044:
    lwz r0, 0x0(r30)
    lis r3, lbl_8026AB18@ha
    addi r4, r3, lbl_8026AB18@l
    lfs f0, lbl_80368FCC(r0)
    oris r5, r0, 0x6110
    li r0, 0x3c
    ori r5, r5, 0x8000
    mr r3, r30
    stw r5, 0x0(r30)
    addi r4, r4, 0x8f
    stfs f0, 0x10(r31)
    stfs f0, 0x14(r31)
    stfs f0, 0x18(r31)
    sth r0, 0x15e(r31)
    sth r0, 0x160(r31)
    sth r0, 0x162(r31)
    bl fn_8006135C
    lis r4, lbl_8026AB18@ha
    stw r3, 0x8(r1)
    addi r4, r4, lbl_8026AB18@l
    mr r3, r30
    addi r4, r4, 0x92
    bl fn_8006135C
    lwz r0, 0x8(r1)
    addi r26, r31, 0x1c
    stw r3, 0xc(r1)
    stb r0, 0x168(r31)
    stb r3, 0x169(r31)
    mr r3, r26
    bl fn_80060638
    lis r5, fn_8004B3DC@ha
    li r4, 0x0
    addi r5, r5, fn_8004B3DC@l
    li r6, 0x4000
    bl fn_800688D4
    stw r31, 0x90(r26)
    mr r3, r26
    li r4, 0x0
    bl fn_8005F7B0
    addi r26, r31, 0xbc
    mr r3, r26
    bl fn_80061824
    lis r4, lbl_802EFFE8@ha
    mr r3, r26
    addi r0, r4, lbl_802EFFE8@l
    stw r0, 0x4(r26)
    bl fn_8006140C
    lwz r3, 0x0(r26)
    li r0, 0x0
    ori r3, r3, 0x100
    stw r3, 0x0(r26)
    stw r0, 0x4(r26)
    L8004F114:
    lmw r26, 0x58(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8004F128(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    lbz r4, 0x3(r3)
    rlwinm. r0, r4, 0, 30, 30
    beq L8004F15C
    li r3, 0x1
    b L8004F5CC
    L8004F15C:
    clrlwi. r0, r4, 31
    bne L8004F16C
    li r3, 0x1
    b L8004F5CC
    L8004F16C:
    lbz r30, 0x16c(r31)
    extsb. r30, r30
    blt L8004F17C
    b L8004F18C
    L8004F17C:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r30, r3
    L8004F18C:
    lbz r0, 0x3(r31)
    lwz r28, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004F1B8
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq L8004F1B0
    bl fn_8000D354
    b L8004F1B4
    L8004F1B0:
    li r3, 0x0
    L8004F1B4:
    mr r28, r3
    L8004F1B8:
    addi r3, r31, 0x1bc
    li r29, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F1EC
    addi r3, r28, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F204
    li r29, 0x1
    b L8004F204
    L8004F1EC:
    addi r3, r28, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F204
    li r29, 0x1
    L8004F204:
    lwz r3, 0x188(r31)
    slwi r0, r29, 2
    add r3, r3, r0
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    bne L8004F220
    lwz r29, 0x18(r28)
    L8004F220:
    cmplwi r29, 0x0
    bne L8004F23C
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r29, r3, 0x52
    L8004F23C:
    cmplwi r29, 0x0
    beq L8004F250
    lbz r0, 0x0(r29)
    extsb. r0, r0
    bne L8004F268
    L8004F250:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r30, r3
    b L8004F320
    L8004F268:
    mr r3, r30
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r29
    addi r3, r1, 0x28
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_8000D354
    mr. r30, r3
    bne L8004F2C0
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r30, r3
    b L8004F320
    L8004F2C0:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x28
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004F320
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x28
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r30, r3
    L8004F320:
    mr r3, r30
    bl fn_8004B158
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L8004F33C
    li r3, 0x0
    b L8004F5CC
    L8004F33C:
    lwz r4, 0x190(r31)
    mr r3, r30
    lbz r4, 0x8(r4)
    bl fn_8004AF74
    clrlwi. r0, r3, 24
    bne L8004F5C8
    lbz r3, 0x16c(r31)
    extsb. r3, r3
    blt L8004F364
    b L8004F374
    L8004F364:
    mr r3, r31
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    L8004F374:
    lbz r0, 0x3(r31)
    mr r30, r3
    lwz r28, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004F3A4
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq L8004F39C
    bl fn_8000D354
    b L8004F3A0
    L8004F39C:
    li r3, 0x0
    L8004F3A0:
    mr r28, r3
    L8004F3A4:
    addi r3, r31, 0x1bc
    li r29, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F3D8
    addi r3, r28, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F3F0
    li r29, 0x1
    b L8004F3F0
    L8004F3D8:
    addi r3, r28, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F3F0
    li r29, 0x1
    L8004F3F0:
    lwz r3, 0x188(r31)
    slwi r0, r29, 2
    add r3, r3, r0
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    bne L8004F40C
    lwz r29, 0x18(r28)
    L8004F40C:
    cmplwi r29, 0x0
    bne L8004F428
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r29, r3, 0x52
    L8004F428:
    cmplwi r29, 0x0
    beq L8004F43C
    lbz r0, 0x0(r29)
    extsb. r0, r0
    bne L8004F450
    L8004F43C:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004F508
    L8004F450:
    mr r3, r30
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r29, r3
    bne L8004F4A4
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004F508
    L8004F4A4:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004F504
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004F508
    L8004F504:
    mr r3, r29
    L8004F508:
    lwz r4, 0x190(r31)
    lbz r0, 0x8(r4)
    cmpwi r0, 0x2
    beq L8004F558
    bge L8004F52C
    cmpwi r0, 0x0
    beq L8004F538
    bge L8004F548
    b L8004F578
    L8004F52C:
    cmpwi r0, 0x4
    bge L8004F578
    b L8004F568
    L8004F538:
    li r4, 0x0
    bl btlanm_tex_path
    mr r30, r3
    b L8004F584
    L8004F548:
    li r4, 0x1
    bl btlanm_tex_path
    mr r30, r3
    b L8004F584
    L8004F558:
    li r4, 0x2
    bl btlanm_tex_path
    mr r30, r3
    b L8004F584
    L8004F568:
    li r4, 0x3
    bl btlanm_tex_path
    mr r30, r3
    b L8004F584
    L8004F578:
    li r4, 0x0
    bl btlanm_tex_path
    mr r30, r3
    L8004F584:
    cmplwi r30, 0x0
    beq L8004F5A0
    mr r3, r30
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004F5A4
    L8004F5A0:
    lwz r30, lbl_80366DC8(r0)
    L8004F5A4:
    lwz r0, lbl_80366DC8(r0)
    cmplw r30, r0
    beq L8004F5C8
    mr r3, r30
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L8004F5C8
    li r3, 0x0
    b L8004F5CC
    L8004F5C8:
    li r3, 0x1
    L8004F5CC:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8004F5EC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r27, 0x4c(r1)
    mr r31, r3
    mr r30, r4
    lbz r3, 0x3(r3)
    clrlwi. r0, r3, 30
    beq L8004F618
    rlwinm. r0, r3, 0, 29, 29
    beq L8004FA74
    L8004F618:
    lbz r3, 0x16c(r31)
    extsb. r3, r3
    blt L8004F628
    b L8004F638
    L8004F628:
    mr r3, r31
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    L8004F638:
    lbz r0, 0x3(r31)
    mr r29, r3
    lwz r27, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004F668
    lwz r3, 0xc(r27)
    cmplwi r3, 0x0
    beq L8004F660
    bl fn_8000D354
    b L8004F664
    L8004F660:
    li r3, 0x0
    L8004F664:
    mr r27, r3
    L8004F668:
    addi r3, r31, 0x1bc
    li r28, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F69C
    addi r3, r27, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F6B4
    li r28, 0x1
    b L8004F6B4
    L8004F69C:
    addi r3, r27, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F6B4
    li r28, 0x1
    L8004F6B4:
    lwz r3, 0x188(r31)
    slwi r0, r28, 2
    add r3, r3, r0
    lwz r28, 0x5c(r3)
    cmplwi r28, 0x0
    bne L8004F6D0
    lwz r28, 0x18(r27)
    L8004F6D0:
    cmplwi r28, 0x0
    bne L8004F6EC
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r28, r3, 0x52
    L8004F6EC:
    cmplwi r28, 0x0
    beq L8004F700
    lbz r0, 0x0(r28)
    extsb. r0, r0
    bne L8004F718
    L8004F700:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r29, r3
    b L8004F7D0
    L8004F718:
    mr r3, r29
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r28
    addi r3, r1, 0x28
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_8000D354
    mr. r29, r3
    bne L8004F770
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r29, r3
    b L8004F7D0
    L8004F770:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x28
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004F7D0
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x28
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    mr r29, r3
    L8004F7D0:
    mr r3, r29
    bl fn_8004B158
    clrlwi r0, r30, 16
    ori r30, r0, 0x8
    clrlwi r4, r30, 16
    bl fn_8005C870
    lwz r4, 0x190(r31)
    mr r3, r29
    lbz r4, 0x8(r4)
    bl fn_8004AF74
    clrlwi. r0, r3, 24
    bne L8004FA68
    lbz r3, 0x16c(r31)
    extsb. r3, r3
    blt L8004F810
    b L8004F820
    L8004F810:
    mr r3, r31
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    L8004F820:
    lbz r0, 0x3(r31)
    mr r29, r3
    lwz r27, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004F850
    lwz r3, 0xc(r27)
    cmplwi r3, 0x0
    beq L8004F848
    bl fn_8000D354
    b L8004F84C
    L8004F848:
    li r3, 0x0
    L8004F84C:
    mr r27, r3
    L8004F850:
    addi r3, r31, 0x1bc
    li r28, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F884
    addi r3, r27, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F89C
    li r28, 0x1
    b L8004F89C
    L8004F884:
    addi r3, r27, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004F89C
    li r28, 0x1
    L8004F89C:
    lwz r3, 0x188(r31)
    slwi r0, r28, 2
    add r3, r3, r0
    lwz r28, 0x5c(r3)
    cmplwi r28, 0x0
    bne L8004F8B8
    lwz r28, 0x18(r27)
    L8004F8B8:
    cmplwi r28, 0x0
    bne L8004F8D4
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r28, r3, 0x52
    L8004F8D4:
    cmplwi r28, 0x0
    beq L8004F8E8
    lbz r0, 0x0(r28)
    extsb. r0, r0
    bne L8004F8FC
    L8004F8E8:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004F9B4
    L8004F8FC:
    mr r3, r29
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r28, r3
    bne L8004F950
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004F9B4
    L8004F950:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004F9B0
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004F9B4
    L8004F9B0:
    mr r3, r28
    L8004F9B4:
    lwz r4, 0x190(r31)
    lbz r0, 0x8(r4)
    cmpwi r0, 0x2
    beq L8004FA04
    bge L8004F9D8
    cmpwi r0, 0x0
    beq L8004F9E4
    bge L8004F9F4
    b L8004FA24
    L8004F9D8:
    cmpwi r0, 0x4
    bge L8004FA24
    b L8004FA14
    L8004F9E4:
    li r4, 0x0
    bl btlanm_tex_path
    mr r29, r3
    b L8004FA30
    L8004F9F4:
    li r4, 0x1
    bl btlanm_tex_path
    mr r29, r3
    b L8004FA30
    L8004FA04:
    li r4, 0x2
    bl btlanm_tex_path
    mr r29, r3
    b L8004FA30
    L8004FA14:
    li r4, 0x3
    bl btlanm_tex_path
    mr r29, r3
    b L8004FA30
    L8004FA24:
    li r4, 0x0
    bl btlanm_tex_path
    mr r29, r3
    L8004FA30:
    cmplwi r29, 0x0
    beq L8004FA4C
    mr r3, r29
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004FA50
    L8004FA4C:
    lwz r29, lbl_80366DC8(r0)
    L8004FA50:
    lwz r0, lbl_80366DC8(r0)
    cmplw r29, r0
    beq L8004FA68
    mr r3, r29
    clrlwi r4, r30, 16
    bl fn_8005C870
    L8004FA68:
    lbz r0, 0x3(r31)
    ori r0, r0, 0x1
    stb r0, 0x3(r31)
    L8004FA74:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
