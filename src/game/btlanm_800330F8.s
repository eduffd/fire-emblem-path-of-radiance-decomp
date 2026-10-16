.include "macros.inc"
.file "auto_03_800330F8_text"

# Battle-animation debug fragment (0x800330F8..0x80055C70, 381 functions).
# Hand assembly copied from the dtk auto disassembly: fn_80033418 and
# fn_80054808 (among 47 others) are dispatched through jump tables stranded
# inside the shared .data auto blob 0x802832E0-0x8029B910, so a C TU cannot
# claim the fragment without double-emitting those tables (partial straddle,
# DECISIONS rows 69/70). The module drives the battle-scene debug tools: the
# string table lbl_802695F0 holds window/btl_mae.cms and the attacker-side
# setters (攻撃側の最大ＨＰは%d...), lbl_8026A4D0 the ATK/MOV/HEAL_SEQID_LIST
# names, and lbl_8026A9B0 the animation action list (wait/move/atk1/crit/...)
# plus ymu/ asset-path formats. btlanm_tex_path is the renamed non-vacuous
# shape_check anchor: it sprintfs "%s%stex_%d.tpl" (ymu/ texture path for a
# battle-animation entry) into the shared debug buffer lbl_802EFFC8. It is
# referenced by no other auto fragment, so the rename needs no stale-copy sed
# (row-137 trap). Reversal to C is future work.

# 0x800330F8..0x80055C70 | size: 0x22B78
.text
.balign 4

# .text:0x0 | 0x800330F8 | size: 0x10
.fn fn_800330F8, global
/* 800330F8 00030058  3C 60 80 27 */	lis r3, lbl_802695F0@ha
/* 800330FC 0003005C  38 63 95 F0 */	addi r3, r3, lbl_802695F0@l
/* 80033100 00030060  38 63 01 4F */	addi r3, r3, 0x14f
/* 80033104 00030064  4E 80 00 20 */	blr
.endfn fn_800330F8

# .text:0x10 | 0x80033108 | size: 0xCC
.fn fn_80033108, global
/* 80033108 00030068  94 21 FF D0 */	stwu r1, -0x30(r1)
/* 8003310C 0003006C  7C 08 02 A6 */	mflr r0
/* 80033110 00030070  90 01 00 34 */	stw r0, 0x34(r1)
/* 80033114 00030074  93 E1 00 2C */	stw r31, 0x2c(r1)
/* 80033118 00030078  7C 9F 23 78 */	mr r31, r4
/* 8003311C 0003007C  80 04 00 40 */	lwz r0, 0x40(r4)
/* 80033120 00030080  28 00 00 00 */	cmplwi r0, 0x0
/* 80033124 00030084  41 82 00 9C */	beq .L_800331C0
/* 80033128 00030088  81 83 00 04 */	lwz r12, 0x4(r3)
/* 8003312C 0003008C  38 81 00 10 */	addi r4, r1, 0x10
/* 80033130 00030090  38 A1 00 0C */	addi r5, r1, 0xc
/* 80033134 00030094  38 C1 00 08 */	addi r6, r1, 0x8
/* 80033138 00030098  81 8C 00 08 */	lwz r12, 0x8(r12)
/* 8003313C 0003009C  7D 89 03 A6 */	mtctr r12
/* 80033140 000300A0  4E 80 04 21 */	bctrl
/* 80033144 000300A4  4B FD 71 15 */	bl fn_8000A258
/* 80033148 000300A8  80 A1 00 10 */	lwz r5, 0x10(r1)
/* 8003314C 000300AC  3C 80 43 30 */	lis r4, 0x4330
/* 80033150 000300B0  80 61 00 0C */	lwz r3, 0xc(r1)
/* 80033154 000300B4  38 A5 00 20 */	addi r5, r5, 0x20
/* 80033158 000300B8  90 81 00 18 */	stw r4, 0x18(r1)
/* 8003315C 000300BC  38 03 00 30 */	addi r0, r3, 0x30
/* 80033160 000300C0  C8 42 83 20 */	lfd f2, lbl_80368E80@sda21(r0)
/* 80033164 000300C4  6C A3 80 00 */	xoris r3, r5, 0x8000
/* 80033168 000300C8  90 81 00 20 */	stw r4, 0x20(r1)
/* 8003316C 000300CC  6C 00 80 00 */	xoris r0, r0, 0x8000
/* 80033170 000300D0  C0 62 82 C4 */	lfs f3, lbl_80368E24@sda21(r0)
/* 80033174 000300D4  90 61 00 1C */	stw r3, 0x1c(r1)
/* 80033178 000300D8  C0 82 82 C8 */	lfs f4, lbl_80368E28@sda21(r0)
/* 8003317C 000300DC  90 01 00 24 */	stw r0, 0x24(r1)
/* 80033180 000300E0  C8 21 00 18 */	lfd f1, 0x18(r1)
/* 80033184 000300E4  C8 01 00 20 */	lfd f0, 0x20(r1)
/* 80033188 000300E8  EC 21 10 28 */	fsubs f1, f1, f2
/* 8003318C 000300EC  EC 40 10 28 */	fsubs f2, f0, f2
/* 80033190 000300F0  4B FD 6B E5 */	bl fn_80009D74
/* 80033194 000300F4  80 01 00 08 */	lwz r0, 0x8(r1)
/* 80033198 000300F8  54 03 06 3E */	clrlwi r3, r0, 24
/* 8003319C 000300FC  4B FD 69 F1 */	bl fn_80009B8C
/* 800331A0 00030100  4B FD 70 A9 */	bl fn_8000A248
/* 800331A4 00030104  80 7F 00 40 */	lwz r3, 0x40(r31)
/* 800331A8 00030108  4B FF C5 99 */	bl fn_8002F740
/* 800331AC 0003010C  48 05 DA A5 */	bl fn_80090C50
/* 800331B0 00030110  4B FD 70 A9 */	bl fn_8000A258
/* 800331B4 00030114  38 60 00 FF */	li r3, 0xff
/* 800331B8 00030118  4B FD 69 D5 */	bl fn_80009B8C
/* 800331BC 0003011C  4B FD 70 8D */	bl fn_8000A248
.L_800331C0:
/* 800331C0 00030120  80 01 00 34 */	lwz r0, 0x34(r1)
/* 800331C4 00030124  83 E1 00 2C */	lwz r31, 0x2c(r1)
/* 800331C8 00030128  7C 08 03 A6 */	mtlr r0
/* 800331CC 0003012C  38 21 00 30 */	addi r1, r1, 0x30
/* 800331D0 00030130  4E 80 00 20 */	blr
.endfn fn_80033108

# sliced band fn_800331D4..fn_800333DC (.text 0x800331D4-0x80033418) -> game/btlanm_800331D4_band.c
