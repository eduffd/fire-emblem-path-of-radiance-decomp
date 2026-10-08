.include "macros.inc"
.file "monster_801035C8.s"

# Monster region-2 tail 0x801035C8..0x80103748 (384B, 1 function) plus its .ctors slot 0x80267AD4..0x80267AD8. Hand assembly copied verbatim from the dtk auto fragment auto_fn_801035C8_text. Dispatch tables and Shift-JIS strings are stranded in the shared .data auto blob 0x802832E0-0x8029B910 and stay extern (no double-emit). monster_handler_table_install is renamed from fn_801035C8: a static initializer storing dispatch-table pointers into the handler-slot globals lbl_80367920..lbl_803679BC, same family as menu_handler_slots_install (0x800A9384) and menu_string_handler_table_install (0x800A399C). Reversal to C is future work.

# 0x801035C8..0x80103748 | size: 0x180
.text
.balign 4

# .text:0x0 | 0x801035C8 | size: 0x180
.fn monster_handler_table_install, global
/* 801035C8 00100528  94 21 FF B0 */	stwu r1, -0x50(r1)
/* 801035CC 0010052C  3C 80 80 28 */	lis r4, lbl_8028459C@ha
/* 801035D0 00100530  39 84 45 9C */	addi r12, r4, lbl_8028459C@l
/* 801035D4 00100534  3D 60 80 29 */	lis r11, lbl_8028F0DC@ha
/* 801035D8 00100538  BD C1 00 08 */	stmw r14, 0x8(r1)
/* 801035DC 0010053C  3C 60 80 28 */	lis r3, lbl_802845E8@ha
/* 801035E0 00100540  3E 00 80 29 */	lis r16, lbl_8028F1C0@ha
/* 801035E4 00100544  3E C0 80 29 */	lis r22, lbl_8028ECB8@ha
/* 801035E8 00100548  3B B0 F1 C0 */	addi r29, r16, lbl_8028F1C0@l
/* 801035EC 0010054C  3B 03 45 E8 */	addi r24, r3, lbl_802845E8@l
/* 801035F0 00100550  38 16 EC B8 */	addi r0, r22, lbl_8028ECB8@l
/* 801035F4 00100554  3B 8D 8C 14 */	li r28, lbl_803679B4@sda21
/* 801035F8 00100558  3D E0 80 29 */	lis r15, lbl_8028F174@ha
/* 801035FC 0010055C  3D C0 80 29 */	lis r14, lbl_8028F128@ha
/* 80103600 00100560  3B CF F1 74 */	addi r30, r15, lbl_8028F174@l
/* 80103604 00100564  3D 40 80 29 */	lis r10, lbl_8028F090@ha
/* 80103608 00100568  3B EE F1 28 */	addi r31, r14, lbl_8028F128@l
/* 8010360C 0010056C  3D 20 80 29 */	lis r9, lbl_8028F044@ha
/* 80103610 00100570  3D 00 80 29 */	lis r8, lbl_8028EFF8@ha
/* 80103614 00100574  3C E0 80 29 */	lis r7, lbl_8028EFAC@ha
/* 80103618 00100578  3C C0 80 29 */	lis r6, lbl_8028EF60@ha
/* 8010361C 0010057C  3C A0 80 29 */	lis r5, lbl_8028EF14@ha
/* 80103620 00100580  3C 80 80 29 */	lis r4, lbl_8028EEC8@ha
/* 80103624 00100584  3C 60 80 29 */	lis r3, lbl_8028EE7C@ha
/* 80103628 00100588  3E E0 80 29 */	lis r23, lbl_8028EC6C@ha
/* 8010362C 0010058C  3F 20 80 29 */	lis r25, lbl_8028EB7C@ha
/* 80103630 00100590  3F 40 80 29 */	lis r26, lbl_8028EBF0@ha
/* 80103634 00100594  3F 60 80 29 */	lis r27, lbl_8028EB9C@ha
/* 80103638 00100598  39 4A F0 90 */	addi r10, r10, lbl_8028F090@l
/* 8010363C 0010059C  39 29 F0 44 */	addi r9, r9, lbl_8028F044@l
/* 80103640 001005A0  39 08 EF F8 */	addi r8, r8, lbl_8028EFF8@l
/* 80103644 001005A4  38 E7 EF AC */	addi r7, r7, lbl_8028EFAC@l
/* 80103648 001005A8  38 C6 EF 60 */	addi r6, r6, lbl_8028EF60@l
/* 8010364C 001005AC  38 A5 EF 14 */	addi r5, r5, lbl_8028EF14@l
/* 80103650 001005B0  38 84 EE C8 */	addi r4, r4, lbl_8028EEC8@l
/* 80103654 001005B4  38 63 EE 7C */	addi r3, r3, lbl_8028EE7C@l
/* 80103658 001005B8  3A F7 EC 6C */	addi r23, r23, lbl_8028EC6C@l
/* 8010365C 001005BC  3B 39 EB 7C */	addi r25, r25, lbl_8028EB7C@l
/* 80103660 001005C0  3B 7B EB 9C */	addi r27, r27, lbl_8028EB9C@l
/* 80103664 001005C4  3A C0 00 04 */	li r22, 0x4
/* 80103668 001005C8  39 6B F0 DC */	addi r11, r11, lbl_8028F0DC@l
/* 8010366C 001005CC  3B 5A EB F0 */	addi r26, r26, lbl_8028EBF0@l
/* 80103670 001005D0  39 C0 00 00 */	li r14, 0x0
/* 80103674 001005D4  39 ED 8B 8C */	li r15, lbl_8036792C@sda21
/* 80103678 001005D8  91 8D 8B 8C */	stw r12, lbl_8036792C@sda21(r0)
/* 8010367C 001005DC  3A 00 00 01 */	li r16, 0x1
/* 80103680 001005E0  3A 2D 8B 94 */	li r17, lbl_80367934@sda21
/* 80103684 001005E4  3A 40 00 02 */	li r18, 0x2
/* 80103688 001005E8  91 8D 8B 94 */	stw r12, lbl_80367934@sda21(r0)
/* 8010368C 001005EC  3A 6D 8B 9C */	li r19, lbl_8036793C@sda21
/* 80103690 001005F0  3A 80 00 03 */	li r20, 0x3
/* 80103694 001005F4  3A AD 8B A4 */	li r21, lbl_80367944@sda21
/* 80103698 001005F8  91 8D 8B 9C */	stw r12, lbl_8036793C@sda21(r0)
/* 8010369C 001005FC  91 8D 8B A4 */	stw r12, lbl_80367944@sda21(r0)
/* 801036A0 00100600  91 8D 8B AC */	stw r12, lbl_8036794C@sda21(r0)
/* 801036A4 00100604  91 8D 8B B4 */	stw r12, lbl_80367954@sda21(r0)
/* 801036A8 00100608  91 8D 8B BC */	stw r12, lbl_8036795C@sda21(r0)
/* 801036AC 0010060C  39 8D 8B AC */	li r12, lbl_8036794C@sda21
/* 801036B0 00100610  93 1C 00 04 */	stw r24, 0x4(r28)
/* 801036B4 00100614  93 AD 8B 80 */	stw r29, lbl_80367920@sda21(r0)
/* 801036B8 00100618  3B A0 00 05 */	li r29, 0x5
/* 801036BC 0010061C  92 CC 00 04 */	stw r22, 0x4(r12)
/* 801036C0 00100620  39 8D 8B B4 */	li r12, lbl_80367954@sda21
/* 801036C4 00100624  93 AC 00 04 */	stw r29, 0x4(r12)
/* 801036C8 00100628  39 80 00 06 */	li r12, 0x6
/* 801036CC 0010062C  91 6D 8B 8C */	stw r11, lbl_8036792C@sda21(r0)
/* 801036D0 00100630  91 6D 8B 94 */	stw r11, lbl_80367934@sda21(r0)
/* 801036D4 00100634  91 6D 8B 9C */	stw r11, lbl_8036793C@sda21(r0)
/* 801036D8 00100638  91 6D 8B A4 */	stw r11, lbl_80367944@sda21(r0)
/* 801036DC 0010063C  91 6D 8B AC */	stw r11, lbl_8036794C@sda21(r0)
/* 801036E0 00100640  91 6D 8B B4 */	stw r11, lbl_80367954@sda21(r0)
/* 801036E4 00100644  91 6D 8B BC */	stw r11, lbl_8036795C@sda21(r0)
/* 801036E8 00100648  39 6D 8B BC */	li r11, lbl_8036795C@sda21
/* 801036EC 0010064C  93 CD 8B 84 */	stw r30, lbl_80367924@sda21(r0)
/* 801036F0 00100650  93 ED 8B 88 */	stw r31, lbl_80367928@sda21(r0)
/* 801036F4 00100654  91 CF 00 04 */	stw r14, 0x4(r15)
/* 801036F8 00100658  92 11 00 04 */	stw r16, 0x4(r17)
/* 801036FC 0010065C  92 53 00 04 */	stw r18, 0x4(r19)
/* 80103700 00100660  92 95 00 04 */	stw r20, 0x4(r21)
/* 80103704 00100664  91 8B 00 04 */	stw r12, 0x4(r11)
/* 80103708 00100668  91 4D 8B E8 */	stw r10, lbl_80367988@sda21(r0)
/* 8010370C 0010066C  91 2D 8B EC */	stw r9, lbl_8036798C@sda21(r0)
/* 80103710 00100670  91 0D 8B F0 */	stw r8, lbl_80367990@sda21(r0)
/* 80103714 00100674  90 ED 8B F4 */	stw r7, lbl_80367994@sda21(r0)
/* 80103718 00100678  90 CD 8B F8 */	stw r6, lbl_80367998@sda21(r0)
/* 8010371C 0010067C  90 AD 8B FC */	stw r5, lbl_8036799C@sda21(r0)
/* 80103720 00100680  90 8D 8C 00 */	stw r4, lbl_803679A0@sda21(r0)
/* 80103724 00100684  90 6D 8C 04 */	stw r3, lbl_803679A4@sda21(r0)
/* 80103728 00100688  90 0D 8C 08 */	stw r0, lbl_803679A8@sda21(r0)
/* 8010372C 0010068C  92 ED 8C 0C */	stw r23, lbl_803679AC@sda21(r0)
/* 80103730 00100690  93 2D 8C 14 */	stw r25, lbl_803679B4@sda21(r0)
/* 80103734 00100694  93 5C 00 04 */	stw r26, 0x4(r28)
/* 80103738 00100698  93 6D 8C 1C */	stw r27, lbl_803679BC@sda21(r0)
/* 8010373C 0010069C  B9 C1 00 08 */	lmw r14, 0x8(r1)
/* 80103740 001006A0  38 21 00 50 */	addi r1, r1, 0x50
/* 80103744 001006A4  4E 80 00 20 */	blr
.endfn monster_handler_table_install
# 0x80267AD4..0x80267AD8 | size: 0x4

# 0x80267AD4..0x80267AD8 | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte monster_handler_table_install
