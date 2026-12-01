.include "macros.inc"
.file "item_800195BC.s"

# Item ID / item-data module fragment (0x800195BC..0x8001EE58, 106 functions).
# Hand assembly copied from the dtk auto disassembly: fn_80019D08 and four
# other functions select targets through jump tables jumptable_80284258,
# jumptable_802842D0, jumptable_802842F4, jumptable_8028439C and
# jumptable_80284470, which are stranded inside the shared .data auto blob
# 0x802832E0-0x8029B910 and cannot be claimed (partial straddle, DECISIONS
# rows 69/70); a C TU would double-emit them. item_id_category is renamed
# item_id_category: it parses an ASCII item ID string (leading 'A'..'S'
# before '_', 'D_' and 'M_' prefixes) into a category code 0-9 via
# jumptable_80284258. Reversal to C is future work.

# 0x800195BC..0x8001EE58 | size: 0x589C
.text
.balign 4

# sliced band fn_800195BC..fn_800195F4 (.text 0x800195BC-0x80019604) -> game/item_800195BC_band_a1.c
# .text:0x48 | 0x80019604 | size: 0x1B0
.fn fn_80019604, global
/* 80019604 00016564  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 80019608 00016568  7C 08 02 A6 */	mflr r0
/* 8001960C 0001656C  90 01 00 24 */	stw r0, 0x24(r1)
/* 80019610 00016570  93 E1 00 1C */	stw r31, 0x1c(r1)
/* 80019614 00016574  7C 7F 1B 78 */	mr r31, r3
/* 80019618 00016578  80 8D 84 A0 */	lwz r4, lbl_80367240@sda21(r0)
/* 8001961C 0001657C  80 A4 00 04 */	lwz r5, 0x4(r4)
/* 80019620 00016580  80 04 00 08 */	lwz r0, 0x8(r4)
/* 80019624 00016584  7C 00 2A 78 */	xor r0, r0, r5
/* 80019628 00016588  7C A0 00 38 */	and r0, r5, r0
/* 8001962C 0001658C  54 00 06 73 */	rlwinm. r0, r0, 0, 25, 25
/* 80019630 00016590  41 82 00 2C */	beq .L_8001965C
/* 80019634 00016594  80 9F 00 20 */	lwz r4, 0x20(r31)
/* 80019638 00016598  38 04 00 01 */	addi r0, r4, 0x1
/* 8001963C 0001659C  54 00 07 BE */	clrlwi r0, r0, 30
/* 80019640 000165A0  90 1F 00 20 */	stw r0, 0x20(r31)
/* 80019644 000165A4  81 83 00 74 */	lwz r12, 0x74(r3)
/* 80019648 000165A8  80 9F 00 20 */	lwz r4, 0x20(r31)
/* 8001964C 000165AC  81 8C 00 10 */	lwz r12, 0x10(r12)
/* 80019650 000165B0  7D 89 03 A6 */	mtctr r12
/* 80019654 000165B4  4E 80 04 21 */	bctrl
/* 80019658 000165B8  D0 3F 00 0C */	stfs f1, 0xc(r31)
.L_8001965C:
/* 8001965C 000165BC  80 6D 84 A0 */	lwz r3, lbl_80367240@sda21(r0)
/* 80019660 000165C0  3C 00 43 30 */	lis r0, 0x4330
/* 80019664 000165C4  90 01 00 08 */	stw r0, 0x8(r1)
/* 80019668 000165C8  80 63 00 00 */	lwz r3, 0x0(r3)
/* 8001966C 000165CC  C8 62 81 38 */	lfd f3, lbl_80368C98@sda21(r0)
/* 80019670 000165D0  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80019674 000165D4  C0 22 81 8C */	lfs f1, lbl_80368CEC@sda21(r0)
/* 80019678 000165D8  7C 00 07 74 */	extsb r0, r0
/* 8001967C 000165DC  C0 9F 00 08 */	lfs f4, 0x8(r31)
/* 80019680 000165E0  6C 00 80 00 */	xoris r0, r0, 0x8000
/* 80019684 000165E4  C0 02 81 28 */	lfs f0, lbl_80368C88@sda21(r0)
/* 80019688 000165E8  90 01 00 0C */	stw r0, 0xc(r1)
/* 8001968C 000165EC  C8 41 00 08 */	lfd f2, 0x8(r1)
/* 80019690 000165F0  EC 42 18 28 */	fsubs f2, f2, f3
/* 80019694 000165F4  EC 22 08 24 */	fdivs f1, f2, f1
/* 80019698 000165F8  EC 24 08 28 */	fsubs f1, f4, f1
/* 8001969C 000165FC  D0 3F 00 08 */	stfs f1, 0x8(r31)
/* 800196A0 00016600  C0 3F 00 08 */	lfs f1, 0x8(r31)
/* 800196A4 00016604  FC 01 00 40 */	fcmpo cr0, f1, f0
/* 800196A8 00016608  40 80 00 10 */	bge .L_800196B8
/* 800196AC 0001660C  C0 02 81 44 */	lfs f0, lbl_80368CA4@sda21(r0)
/* 800196B0 00016610  EC 01 00 32 */	fmuls f0, f1, f0
/* 800196B4 00016614  D0 1F 00 08 */	stfs f0, 0x8(r31)
.L_800196B8:
/* 800196B8 00016618  C0 3F 00 08 */	lfs f1, 0x8(r31)
/* 800196BC 0001661C  C0 02 81 90 */	lfs f0, lbl_80368CF0@sda21(r0)
/* 800196C0 00016620  FC 01 00 40 */	fcmpo cr0, f1, f0
/* 800196C4 00016624  40 81 00 14 */	ble .L_800196D8
/* 800196C8 00016628  EC 20 08 2A */	fadds f1, f0, f1
/* 800196CC 0001662C  C0 02 81 44 */	lfs f0, lbl_80368CA4@sda21(r0)
/* 800196D0 00016630  EC 01 00 32 */	fmuls f0, f1, f0
/* 800196D4 00016634  D0 1F 00 08 */	stfs f0, 0x8(r31)
.L_800196D8:
/* 800196D8 00016638  80 6D 84 A0 */	lwz r3, lbl_80367240@sda21(r0)
/* 800196DC 0001663C  3C 00 43 30 */	lis r0, 0x4330
/* 800196E0 00016640  90 01 00 08 */	stw r0, 0x8(r1)
/* 800196E4 00016644  80 63 00 00 */	lwz r3, 0x0(r3)
/* 800196E8 00016648  C8 62 81 38 */	lfd f3, lbl_80368C98@sda21(r0)
/* 800196EC 0001664C  88 03 00 04 */	lbz r0, 0x4(r3)
/* 800196F0 00016650  C0 22 81 8C */	lfs f1, lbl_80368CEC@sda21(r0)
/* 800196F4 00016654  7C 00 07 74 */	extsb r0, r0
/* 800196F8 00016658  C0 9F 00 04 */	lfs f4, 0x4(r31)
/* 800196FC 0001665C  6C 00 80 00 */	xoris r0, r0, 0x8000
/* 80019700 00016660  C0 02 81 94 */	lfs f0, lbl_80368CF4@sda21(r0)
/* 80019704 00016664  90 01 00 0C */	stw r0, 0xc(r1)
/* 80019708 00016668  C8 41 00 08 */	lfd f2, 0x8(r1)
/* 8001970C 0001666C  EC 42 18 28 */	fsubs f2, f2, f3
/* 80019710 00016670  EC 22 08 24 */	fdivs f1, f2, f1
/* 80019714 00016674  EC 24 08 28 */	fsubs f1, f4, f1
/* 80019718 00016678  D0 3F 00 04 */	stfs f1, 0x4(r31)
/* 8001971C 0001667C  C0 5F 00 04 */	lfs f2, 0x4(r31)
/* 80019720 00016680  FC 02 00 40 */	fcmpo cr0, f2, f0
/* 80019724 00016684  40 80 00 18 */	bge .L_8001973C
/* 80019728 00016688  C0 22 81 98 */	lfs f1, lbl_80368CF8@sda21(r0)
/* 8001972C 0001668C  C0 02 81 44 */	lfs f0, lbl_80368CA4@sda21(r0)
/* 80019730 00016690  EC 22 08 28 */	fsubs f1, f2, f1
/* 80019734 00016694  EC 01 00 32 */	fmuls f0, f1, f0
/* 80019738 00016698  D0 1F 00 04 */	stfs f0, 0x4(r31)
.L_8001973C:
/* 8001973C 0001669C  C0 3F 00 04 */	lfs f1, 0x4(r31)
/* 80019740 000166A0  C0 02 81 98 */	lfs f0, lbl_80368CF8@sda21(r0)
/* 80019744 000166A4  FC 01 00 40 */	fcmpo cr0, f1, f0
/* 80019748 000166A8  40 81 00 14 */	ble .L_8001975C
/* 8001974C 000166AC  EC 20 08 2A */	fadds f1, f0, f1
/* 80019750 000166B0  C0 02 81 44 */	lfs f0, lbl_80368CA4@sda21(r0)
/* 80019754 000166B4  EC 01 00 32 */	fmuls f0, f1, f0
/* 80019758 000166B8  D0 1F 00 04 */	stfs f0, 0x4(r31)
.L_8001975C:
/* 8001975C 000166BC  80 6D 84 A0 */	lwz r3, lbl_80367240@sda21(r0)
/* 80019760 000166C0  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80019764 000166C4  88 03 00 04 */	lbz r0, 0x4(r3)
/* 80019768 000166C8  7C 00 07 75 */	extsb. r0, r0
/* 8001976C 000166CC  40 82 00 34 */	bne .L_800197A0
/* 80019770 000166D0  C0 3F 00 04 */	lfs f1, 0x4(r31)
/* 80019774 000166D4  C0 02 81 9C */	lfs f0, lbl_80368CFC@sda21(r0)
/* 80019778 000166D8  FC 01 00 40 */	fcmpo cr0, f1, f0
/* 8001977C 000166DC  4C 41 13 82 */	cror eq, gt, eq
/* 80019780 000166E0  40 82 00 20 */	bne .L_800197A0
/* 80019784 000166E4  C0 02 81 A0 */	lfs f0, lbl_80368D00@sda21(r0)
/* 80019788 000166E8  FC 01 00 40 */	fcmpo cr0, f1, f0
/* 8001978C 000166EC  4C 40 13 82 */	cror eq, lt, eq
/* 80019790 000166F0  40 82 00 10 */	bne .L_800197A0
/* 80019794 000166F4  C0 02 81 A4 */	lfs f0, lbl_80368D04@sda21(r0)
/* 80019798 000166F8  EC 01 00 32 */	fmuls f0, f1, f0
/* 8001979C 000166FC  D0 1F 00 04 */	stfs f0, 0x4(r31)
.L_800197A0:
/* 800197A0 00016700  80 01 00 24 */	lwz r0, 0x24(r1)
/* 800197A4 00016704  83 E1 00 1C */	lwz r31, 0x1c(r1)
/* 800197A8 00016708  7C 08 03 A6 */	mtlr r0
/* 800197AC 0001670C  38 21 00 20 */	addi r1, r1, 0x20
/* 800197B0 00016710  4E 80 00 20 */	blr
.endfn fn_80019604

# sliced band fn_800197B4..fn_800197F4 (.text 0x800197B4-0x80019804) -> game/item_800197B4_band.c
