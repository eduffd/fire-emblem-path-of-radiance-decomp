# sliced from game/monster_8017762C.s (.text 0x8017A600-0x80180620)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# sliced band fn_8017A600..fn_8017A764 (.text 0x8017A600-0x8017A7D4) -> game/monster_8017A600_band1.c
# .text:0x175D4 | 0x8017A7D4 | size: 0x3C
.fn fn_8017A7D4, global
/* 8017A7D4 00177734  3C E0 80 28 */	lis r7, lbl_802842A4@ha
/* 8017A7D8 00177738  3C A0 80 28 */	lis r5, lbl_802842B8@ha
/* 8017A7DC 0017773C  38 E7 42 A4 */	addi r7, r7, lbl_802842A4@l
/* 8017A7E0 00177740  38 C0 00 00 */	li r6, 0x0
/* 8017A7E4 00177744  90 E3 00 10 */	stw r7, 0x10(r3)
/* 8017A7E8 00177748  38 05 42 B8 */	addi r0, r5, lbl_802842B8@l
/* 8017A7EC 0017774C  90 C3 00 04 */	stw r6, 0x4(r3)
/* 8017A7F0 00177750  90 C3 00 00 */	stw r6, 0x0(r3)
/* 8017A7F4 00177754  90 C3 00 08 */	stw r6, 0x8(r3)
/* 8017A7F8 00177758  98 C3 00 0C */	stb r6, 0xc(r3)
/* 8017A7FC 0017775C  90 03 00 10 */	stw r0, 0x10(r3)
/* 8017A800 00177760  90 83 00 04 */	stw r4, 0x4(r3)
/* 8017A804 00177764  90 83 00 00 */	stw r4, 0x0(r3)
/* 8017A808 00177768  98 C3 00 0C */	stb r6, 0xc(r3)
/* 8017A80C 0017776C  4E 80 00 20 */	blr
.endfn fn_8017A7D4

# sliced band fn_8017A810..fn_8017A810 (.text 0x8017A810-0x8017A860) -> game/monster_8017A600_band2.c
