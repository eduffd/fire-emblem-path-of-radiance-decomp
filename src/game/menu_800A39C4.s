.include "macros.inc"
.file "menu_800A39C4.s"

# .text:0x800A39C4 | size: 0x34 (auto_fn_800A39C4_text verbatim)
.text
.balign 4

# .text:0x0 | 0x800A39C4 | size: 0x34
.fn menu_string_tables_install, global
/* 800A39C4 000A0924  3C C0 80 29 */	lis r6, lbl_8028C52C@ha
/* 800A39C8 000A0928  3C A0 80 28 */	lis r5, lbl_802845E8@ha
/* 800A39CC 000A092C  3C 60 80 29 */	lis r3, lbl_8028C4D8@ha
/* 800A39D0 000A0930  38 8D 80 88 */	li r4, lbl_80366E28@sda21
/* 800A39D4 000A0934  38 C6 C5 2C */	addi r6, r6, lbl_8028C52C@l
/* 800A39D8 000A0938  38 A5 45 E8 */	addi r5, r5, lbl_802845E8@l
/* 800A39DC 000A093C  38 03 C4 D8 */	addi r0, r3, lbl_8028C4D8@l
/* 800A39E0 000A0940  38 6D 8A 04 */	li r3, lbl_803677A4@sda21
/* 800A39E4 000A0944  90 CD 8A 00 */	stw r6, lbl_803677A0@sda21(r0)
/* 800A39E8 000A0948  90 A3 00 04 */	stw r5, 0x4(r3)
/* 800A39EC 000A094C  90 8D 8A 04 */	stw r4, lbl_803677A4@sda21(r0)
/* 800A39F0 000A0950  90 0D 8A 0C */	stw r0, lbl_803677AC@sda21(r0)
/* 800A39F4 000A0954  4E 80 00 20 */	blr
.endfn menu_string_tables_install

# .ctors:0x80267AC4 | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte menu_string_tables_install
