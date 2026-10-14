.include "macros.inc"
.file "monster_80103748.s"

# Monster region-2 tail 0x80103748..0x80105504 (7612B, 85 functions). Hand assembly copied verbatim from the single dtk auto fragment auto_03_80103748_text. Dispatch tables and Shift-JIS strings are stranded in the shared .data auto blob 0x802832E0-0x8029B910 and stay extern (no double-emit). The fn_ placeholder at 0x80104930 is renamed u16_less_than_halfword: a predicate loading *(u16*)r3 and returning 1 iff (u16)r4 is below it. Reversal to C is future work.

# 0x80103748..0x80105504 | size: 0x1DBC
.text
.balign 4

# sliced fn_80103748 (.text 0x80103748-0x80103750) -> game/fn_80103748.c
# sliced fn_80103750 (.text 0x80103750-0x80103760) -> game/fn_80103750.c
# sliced fn_80103760 (.text 0x80103760-0x801037A0) -> game/fn_80103760.c
# sliced fn_801037A0 (.text 0x801037A0-0x801037B0) -> game/fn_801037A0.c
# sliced fn_801037B0 (.text 0x801037B0-0x80103808) -> game/fn_801037B0.c
# sliced fn_80103808 (.text 0x80103808-0x80103818) -> game/fn_80103808.c
# sliced fn_80103818 (.text 0x80103818-0x80103820) -> game/fn_80103818.c
# sliced fn_80103820 (.text 0x80103820-0x80103918) -> game/fn_80103820.c
# sliced fn_80103918 (.text 0x80103918-0x80103920) -> game/fn_80103918.c
# sliced fn_80103920 (.text 0x80103920-0x80103928) -> game/fn_80103920.c
# sliced fn_80103928 (.text 0x80103928-0x80103930) -> game/fn_80103928.c
# sliced fn_80103930 (.text 0x80103930-0x80103938) -> game/fn_80103930.c
# sliced fn_80103938 (.text 0x80103938-0x80103940) -> game/fn_80103938.c
# sliced fn_80103940 (.text 0x80103940-0x80103950) -> game/fn_80103940.c
# sliced fn_80103950 (.text 0x80103950-0x80103958) -> game/fn_80103950.c
# sliced fn_80103958 (.text 0x80103958-0x80103968) -> game/fn_80103958.c
# sliced fn_80103968 (.text 0x80103968-0x80103970) -> game/fn_80103968.c
# sliced fn_80103970 (.text 0x80103970-0x80103980) -> game/fn_80103970.c
# sliced fn_80103980 (.text 0x80103980-0x80103988) -> game/fn_80103980.c
# sliced fn_80103988 (.text 0x80103988-0x80103998) -> game/fn_80103988.c
# sliced fn_80103998 (.text 0x80103998-0x801039A0) -> game/fn_80103998.c
# .text:0x258 | 0x801039A0 | size: 0xBC
.fn fn_801039A0, global
/* 801039A0 00100900  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 801039A4 00100904  7C 08 02 A6 */	mflr r0
/* 801039A8 00100908  90 01 00 24 */	stw r0, 0x24(r1)
/* 801039AC 0010090C  93 E1 00 1C */	stw r31, 0x1c(r1)
/* 801039B0 00100910  88 05 00 39 */	lbz r0, 0x39(r5)
/* 801039B4 00100914  28 00 00 02 */	cmplwi r0, 0x2
/* 801039B8 00100918  40 82 00 0C */	bne .L_801039C4
/* 801039BC 0010091C  38 60 00 10 */	li r3, 0x10
/* 801039C0 00100920  48 00 00 88 */	b .L_80103A48
.L_801039C4:
/* 801039C4 00100924  3C 60 80 33 */	lis r3, lbl_80330708@ha
/* 801039C8 00100928  3C C0 80 2D */	lis r6, lbl_802CA518@ha
/* 801039CC 0010092C  38 A3 07 08 */	addi r5, r3, lbl_80330708@l
/* 801039D0 00100930  3C 80 80 2F */	lis r4, lbl_802EF4C8@ha
/* 801039D4 00100934  C0 25 05 34 */	lfs f1, 0x534(r5)
/* 801039D8 00100938  3C 60 80 27 */	lis r3, lbl_802734D0@ha
/* 801039DC 0010093C  C0 05 05 38 */	lfs f0, 0x538(r5)
/* 801039E0 00100940  38 63 34 D0 */	addi r3, r3, lbl_802734D0@l
/* 801039E4 00100944  FC 20 08 1E */	fctiwz f1, f1
/* 801039E8 00100948  38 C6 A5 18 */	addi r6, r6, lbl_802CA518@l
/* 801039EC 0010094C  FC 00 00 1E */	fctiwz f0, f0
/* 801039F0 00100950  38 84 F4 C8 */	addi r4, r4, lbl_802EF4C8@l
/* 801039F4 00100954  38 63 00 C4 */	addi r3, r3, 0xc4
/* 801039F8 00100958  D8 21 00 08 */	stfd f1, 0x8(r1)
/* 801039FC 0010095C  D8 01 00 10 */	stfd f0, 0x10(r1)
/* 80103A00 00100960  80 A1 00 0C */	lwz r5, 0xc(r1)
/* 80103A04 00100964  80 01 00 14 */	lwz r0, 0x14(r1)
/* 80103A08 00100968  7C A5 07 74 */	extsb r5, r5
/* 80103A0C 0010096C  7C 00 07 74 */	extsb r0, r0
/* 80103A10 00100970  7C A6 2A 14 */	add r5, r6, r5
/* 80103A14 00100974  54 00 30 32 */	slwi r0, r0, 6
/* 80103A18 00100978  7C A5 02 14 */	add r5, r5, r0
/* 80103A1C 0010097C  88 05 00 0D */	lbz r0, 0xd(r5)
/* 80103A20 00100980  98 04 00 14 */	stb r0, 0x14(r4)
/* 80103A24 00100984  4B F0 82 81 */	bl fn_8000BCA4
/* 80103A28 00100988  7C 7F 1B 78 */	mr r31, r3
/* 80103A2C 0010098C  4B FA 49 D5 */	bl fn_800A8400
/* 80103A30 00100990  7F E3 FB 78 */	mr r3, r31
/* 80103A34 00100994  38 80 00 00 */	li r4, 0x0
/* 80103A38 00100998  4B F0 86 39 */	bl fn_8000C070
/* 80103A3C 0010099C  7F E3 FB 78 */	mr r3, r31
/* 80103A40 001009A0  48 06 54 51 */	bl fn_80168E90
/* 80103A44 001009A4  38 60 00 06 */	li r3, 0x6
.L_80103A48:
/* 80103A48 001009A8  80 01 00 24 */	lwz r0, 0x24(r1)
/* 80103A4C 001009AC  83 E1 00 1C */	lwz r31, 0x1c(r1)
/* 80103A50 001009B0  7C 08 03 A6 */	mtlr r0
/* 80103A54 001009B4  38 21 00 20 */	addi r1, r1, 0x20
/* 80103A58 001009B8  4E 80 00 20 */	blr
.endfn fn_801039A0
# sliced fn_80103A5C (.text 0x80103A5C-0x80103A6C) -> game/fn_80103A5C.c
