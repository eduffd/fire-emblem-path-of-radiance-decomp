.include "macros.inc"
.file "monster_800A9384.s"

# Monster-region-2 head run (0x800A9384..0x800C40F4, 109936B, 558 functions) plus its .ctors entries 0x80267AC8..0x80267AD4. Hand assembly
# composed from five dtk auto fragments: auto_fn_800A9384_text (which owns the .ctors slot for fn_800A9384), auto_03_800A9488_text, auto_fn_800AD1F4_text
# (owning the slot for fn_800AD1F4), auto_03_800AD24C_text and auto_fn_800C3F18_text (owning the slot for fn_800C3F18). Dispatch tables (lbl_8028459C,
# lbl_80286664, lbl_8028C488 and kin) and the Shift-JIS string blobs stay extern in the shared .data auto blob 0x802832E0-0x8029B910.
# menu_handler_slots_install (renamed from fn_800A9384) is a static
# initializer that fills the handler-slot globals lbl_803677C8..lbl_803677F8 with dispatch-table pointers (lbl_802845E8, lbl_8028C850, lbl_8028CA20, ...),
# the same handler-slot family as menu_string_handler_table_install (0x800A399C, landed with monster_8007C5E4.s). Reversal to C is
# future work.

# 0x800A9384..0x800C40F4 | size: 0x1AD70
.text
.balign 4

# .text:0x0 | 0x800A9384 | size: 0x104
.fn menu_handler_slots_install, global
/* 800A9384 000A62E4  94 21 FF C0 */	stwu r1, -0x40(r1)
/* 800A9388 000A62E8  3C A0 80 29 */	lis r5, lbl_8028CD0C@ha
/* 800A938C 000A62EC  3C 80 80 28 */	lis r4, lbl_802845E8@ha
/* 800A9390 000A62F0  3C 60 80 31 */	lis r3, lbl_80312AB0@ha
/* 800A9394 000A62F4  BE A1 00 14 */	stmw r21, 0x14(r1)
/* 800A9398 000A62F8  3B 24 45 E8 */	addi r25, r4, lbl_802845E8@l
/* 800A939C 000A62FC  3B C3 2A B0 */	addi r30, r3, lbl_80312AB0@l
/* 800A93A0 000A6300  3C 80 80 28 */	lis r4, lbl_8028459C@ha
/* 800A93A4 000A6304  39 04 45 9C */	addi r8, r4, lbl_8028459C@l
/* 800A93A8 000A6308  3C 60 80 28 */	lis r3, lbl_80286664@ha
/* 800A93AC 000A630C  39 83 66 64 */	addi r12, r3, lbl_80286664@l
/* 800A93B0 000A6310  3C E0 80 29 */	lis r7, lbl_8028CDA4@ha
/* 800A93B4 000A6314  39 2D 8A 4C */	li r9, lbl_803677EC@sda21
/* 800A93B8 000A6318  3C 80 80 29 */	lis r4, lbl_8028CCC0@ha
/* 800A93BC 000A631C  3C 60 80 29 */	lis r3, lbl_8028CC74@ha
/* 800A93C0 000A6320  3F E0 80 29 */	lis r31, lbl_8028CC28@ha
/* 800A93C4 000A6324  38 1F CC 28 */	addi r0, r31, lbl_8028CC28@l
/* 800A93C8 000A6328  3E C0 80 29 */	lis r22, lbl_8028CBDC@ha
/* 800A93CC 000A632C  3E E0 80 29 */	lis r23, lbl_8028CB90@ha
/* 800A93D0 000A6330  3F 00 80 29 */	lis r24, lbl_8028CB44@ha
/* 800A93D4 000A6334  3F 40 80 29 */	lis r26, lbl_8028C850@ha
/* 800A93D8 000A6338  3F 80 80 29 */	lis r28, lbl_8028CA74@ha
/* 800A93DC 000A633C  3F A0 80 29 */	lis r29, lbl_8028CA20@ha
/* 800A93E0 000A6340  38 A5 CD 0C */	addi r5, r5, lbl_8028CD0C@l
/* 800A93E4 000A6344  38 84 CC C0 */	addi r4, r4, lbl_8028CCC0@l
/* 800A93E8 000A6348  38 63 CC 74 */	addi r3, r3, lbl_8028CC74@l
/* 800A93EC 000A634C  3A D6 CB DC */	addi r22, r22, lbl_8028CBDC@l
/* 800A93F0 000A6350  3A F7 CB 90 */	addi r23, r23, lbl_8028CB90@l
/* 800A93F4 000A6354  3B 18 CB 44 */	addi r24, r24, lbl_8028CB44@l
/* 800A93F8 000A6358  3B 5A C8 50 */	addi r26, r26, lbl_8028C850@l
/* 800A93FC 000A635C  93 3E 00 04 */	stw r25, 0x4(r30)
/* 800A9400 000A6360  3B 9C CA 74 */	addi r28, r28, lbl_8028CA74@l
/* 800A9404 000A6364  3B BD CA 20 */	addi r29, r29, lbl_8028CA20@l
/* 800A9408 000A6368  3B ED 80 90 */	li r31, lbl_80366E30@sda21
/* 800A940C 000A636C  3D 60 80 28 */	lis r11, lbl_802863BC@ha
/* 800A9410 000A6370  91 0D 8A 28 */	stw r8, lbl_803677C8@sda21(r0)
/* 800A9414 000A6374  3A A7 CD A4 */	addi r21, r7, lbl_8028CDA4@l
/* 800A9418 000A6378  3F 60 80 29 */	lis r27, lbl_8028CAC8@ha
/* 800A941C 000A637C  91 9E 00 04 */	stw r12, 0x4(r30)
/* 800A9420 000A6380  38 EB 63 BC */	addi r7, r11, lbl_802863BC@l
/* 800A9424 000A6384  3C C0 80 29 */	lis r6, lbl_8028CD58@ha
/* 800A9428 000A6388  3D 40 80 29 */	lis r10, lbl_8028C9A0@ha
/* 800A942C 000A638C  39 66 CD 58 */	addi r11, r6, lbl_8028CD58@l
/* 800A9430 000A6390  92 AD 8A 28 */	stw r21, lbl_803677C8@sda21(r0)
/* 800A9434 000A6394  39 1B CA C8 */	addi r8, r27, lbl_8028CAC8@l
/* 800A9438 000A6398  38 CA C9 A0 */	addi r6, r10, lbl_8028C9A0@l
/* 800A943C 000A639C  93 29 00 04 */	stw r25, 0x4(r9)
/* 800A9440 000A63A0  90 FE 00 04 */	stw r7, 0x4(r30)
/* 800A9444 000A63A4  91 6D 8A 28 */	stw r11, lbl_803677C8@sda21(r0)
/* 800A9448 000A63A8  90 AD 8A 30 */	stw r5, lbl_803677D0@sda21(r0)
/* 800A944C 000A63AC  90 8D 8A 34 */	stw r4, lbl_803677D4@sda21(r0)
/* 800A9450 000A63B0  90 6D 8A 38 */	stw r3, lbl_803677D8@sda21(r0)
/* 800A9454 000A63B4  90 0D 8A 3C */	stw r0, lbl_803677DC@sda21(r0)
/* 800A9458 000A63B8  92 CD 8A 40 */	stw r22, lbl_803677E0@sda21(r0)
/* 800A945C 000A63BC  92 ED 8A 44 */	stw r23, lbl_803677E4@sda21(r0)
/* 800A9460 000A63C0  93 0D 8A 48 */	stw r24, lbl_803677E8@sda21(r0)
/* 800A9464 000A63C4  93 4D 8A 4C */	stw r26, lbl_803677EC@sda21(r0)
/* 800A9468 000A63C8  91 09 00 04 */	stw r8, 0x4(r9)
/* 800A946C 000A63CC  93 8D 8A 54 */	stw r28, lbl_803677F4@sda21(r0)
/* 800A9470 000A63D0  93 AD 8A 58 */	stw r29, lbl_803677F8@sda21(r0)
/* 800A9474 000A63D4  93 FE 00 00 */	stw r31, 0x0(r30)
/* 800A9478 000A63D8  90 DE 00 04 */	stw r6, 0x4(r30)
/* 800A947C 000A63DC  BA A1 00 14 */	lmw r21, 0x14(r1)
/* 800A9480 000A63E0  38 21 00 40 */	addi r1, r1, 0x40
/* 800A9484 000A63E4  4E 80 00 20 */	blr
.endfn menu_handler_slots_install
# 0x80267AC8..0x80267ACC | size: 0x4
# sliced band fn_800A9488..fn_800A94B8 (.text 0x800A9488-0x800A94C0) -> game/fn_800A9488.c

# 0x80267AC8..0x80267ACC | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte menu_handler_slots_install
