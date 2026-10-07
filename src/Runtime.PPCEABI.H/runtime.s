.include "macros.inc"
.file "runtime"

.text
.balign 4

.fn __cvt_fp2unsigned, global
/* 8022C568 002294C8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8022C56C 002294CC  3C 80 80 28 */	lis r4, lbl_80282AD0@h
/* 8022C570 002294D0  60 84 2A D0 */	ori r4, r4, lbl_80282AD0@l
/* 8022C574 002294D4  38 60 00 00 */	li r3, 0x0
/* 8022C578 002294D8  C8 04 00 00 */	lfd f0, 0x0(r4)
/* 8022C57C 002294DC  C8 64 00 08 */	lfd f3, 0x8(r4)
/* 8022C580 002294E0  C8 84 00 10 */	lfd f4, 0x10(r4)
/* 8022C584 002294E4  FC 01 00 00 */	fcmpu cr0, f1, f0
/* 8022C588 002294E8  FF 01 18 00 */	fcmpu cr6, f1, f3
/* 8022C58C 002294EC  41 80 00 30 */	blt .L_8022C5BC
/* 8022C590 002294F0  38 63 FF FF */	subi r3, r3, 0x1
/* 8022C594 002294F4  40 98 00 28 */	bge cr6, .L_8022C5BC
/* 8022C598 002294F8  FF 81 20 00 */	fcmpu cr7, f1, f4
/* 8022C59C 002294FC  FC 40 08 90 */	fmr f2, f1
/* 8022C5A0 00229500  41 9C 00 08 */	blt cr7, .L_8022C5A8
/* 8022C5A4 00229504  FC 41 20 28 */	fsub f2, f1, f4
.L_8022C5A8:
/* 8022C5A8 00229508  FC 40 10 1E */	fctiwz f2, f2
/* 8022C5AC 0022950C  D8 41 00 08 */	stfd f2, 0x8(r1)
/* 8022C5B0 00229510  80 61 00 0C */	lwz r3, 0xc(r1)
/* 8022C5B4 00229514  41 9C 00 08 */	blt cr7, .L_8022C5BC
/* 8022C5B8 00229518  3C 63 80 00 */	addis r3, r3, 0x8000
.L_8022C5BC:
/* 8022C5BC 0022951C  38 21 00 10 */	addi r1, r1, 0x10
/* 8022C5C0 00229520  4E 80 00 20 */	blr
.endfn __cvt_fp2unsigned

.fn __save_fpr, global
# .text:0xAC | 0x8022C5C4 | size: 0x0
.sym _savefpr_14, global
/* 8022C5C4 00229524  D9 CB FF 70 */	stfd f14, -0x90(r11)
# .text:0xB0 | 0x8022C5C8 | size: 0x0
.sym _savefpr_15, global
/* 8022C5C8 00229528  D9 EB FF 78 */	stfd f15, -0x88(r11)
# .text:0xB4 | 0x8022C5CC | size: 0x0
.sym _savefpr_16, global
/* 8022C5CC 0022952C  DA 0B FF 80 */	stfd f16, -0x80(r11)
# .text:0xB8 | 0x8022C5D0 | size: 0x0
.sym _savefpr_17, global
/* 8022C5D0 00229530  DA 2B FF 88 */	stfd f17, -0x78(r11)
# .text:0xBC | 0x8022C5D4 | size: 0x0
.sym _savefpr_18, global
/* 8022C5D4 00229534  DA 4B FF 90 */	stfd f18, -0x70(r11)
# .text:0xC0 | 0x8022C5D8 | size: 0x0
.sym _savefpr_19, global
/* 8022C5D8 00229538  DA 6B FF 98 */	stfd f19, -0x68(r11)
# .text:0xC4 | 0x8022C5DC | size: 0x0
.sym _savefpr_20, global
/* 8022C5DC 0022953C  DA 8B FF A0 */	stfd f20, -0x60(r11)
# .text:0xC8 | 0x8022C5E0 | size: 0x0
.sym _savefpr_21, global
/* 8022C5E0 00229540  DA AB FF A8 */	stfd f21, -0x58(r11)
# .text:0xCC | 0x8022C5E4 | size: 0x0
.sym _savefpr_22, global
/* 8022C5E4 00229544  DA CB FF B0 */	stfd f22, -0x50(r11)
# .text:0xD0 | 0x8022C5E8 | size: 0x0
.sym _savefpr_23, global
/* 8022C5E8 00229548  DA EB FF B8 */	stfd f23, -0x48(r11)
# .text:0xD4 | 0x8022C5EC | size: 0x0
.sym _savefpr_24, global
/* 8022C5EC 0022954C  DB 0B FF C0 */	stfd f24, -0x40(r11)
# .text:0xD8 | 0x8022C5F0 | size: 0x0
.sym _savefpr_25, global
/* 8022C5F0 00229550  DB 2B FF C8 */	stfd f25, -0x38(r11)
# .text:0xDC | 0x8022C5F4 | size: 0x0
.sym _savefpr_26, global
/* 8022C5F4 00229554  DB 4B FF D0 */	stfd f26, -0x30(r11)
# .text:0xE0 | 0x8022C5F8 | size: 0x0
.sym _savefpr_27, global
/* 8022C5F8 00229558  DB 6B FF D8 */	stfd f27, -0x28(r11)
# .text:0xE4 | 0x8022C5FC | size: 0x0
.sym _savefpr_28, global
/* 8022C5FC 0022955C  DB 8B FF E0 */	stfd f28, -0x20(r11)
# .text:0xE8 | 0x8022C600 | size: 0x0
.sym _savefpr_29, global
/* 8022C600 00229560  DB AB FF E8 */	stfd f29, -0x18(r11)
# .text:0xEC | 0x8022C604 | size: 0x0
.sym _savefpr_30, global
/* 8022C604 00229564  DB CB FF F0 */	stfd f30, -0x10(r11)
# .text:0xF0 | 0x8022C608 | size: 0x0
.sym _savefpr_31, global
/* 8022C608 00229568  DB EB FF F8 */	stfd f31, -0x8(r11)
/* 8022C60C 0022956C  4E 80 00 20 */	blr
.endfn __save_fpr

.fn __restore_fpr, global
# .text:0xF8 | 0x8022C610 | size: 0x0
.sym _restfpr_14, global
/* 8022C610 00229570  C9 CB FF 70 */	lfd f14, -0x90(r11)
# .text:0xFC | 0x8022C614 | size: 0x0
.sym _restfpr_15, global
/* 8022C614 00229574  C9 EB FF 78 */	lfd f15, -0x88(r11)
# .text:0x100 | 0x8022C618 | size: 0x0
.sym _restfpr_16, global
/* 8022C618 00229578  CA 0B FF 80 */	lfd f16, -0x80(r11)
# .text:0x104 | 0x8022C61C | size: 0x0
.sym _restfpr_17, global
/* 8022C61C 0022957C  CA 2B FF 88 */	lfd f17, -0x78(r11)
# .text:0x108 | 0x8022C620 | size: 0x0
.sym _restfpr_18, global
/* 8022C620 00229580  CA 4B FF 90 */	lfd f18, -0x70(r11)
# .text:0x10C | 0x8022C624 | size: 0x0
.sym _restfpr_19, global
/* 8022C624 00229584  CA 6B FF 98 */	lfd f19, -0x68(r11)
# .text:0x110 | 0x8022C628 | size: 0x0
.sym _restfpr_20, global
/* 8022C628 00229588  CA 8B FF A0 */	lfd f20, -0x60(r11)
# .text:0x114 | 0x8022C62C | size: 0x0
.sym _restfpr_21, global
/* 8022C62C 0022958C  CA AB FF A8 */	lfd f21, -0x58(r11)
# .text:0x118 | 0x8022C630 | size: 0x0
.sym _restfpr_22, global
/* 8022C630 00229590  CA CB FF B0 */	lfd f22, -0x50(r11)
# .text:0x11C | 0x8022C634 | size: 0x0
.sym _restfpr_23, global
/* 8022C634 00229594  CA EB FF B8 */	lfd f23, -0x48(r11)
# .text:0x120 | 0x8022C638 | size: 0x0
.sym _restfpr_24, global
/* 8022C638 00229598  CB 0B FF C0 */	lfd f24, -0x40(r11)
# .text:0x124 | 0x8022C63C | size: 0x0
.sym _restfpr_25, global
/* 8022C63C 0022959C  CB 2B FF C8 */	lfd f25, -0x38(r11)
# .text:0x128 | 0x8022C640 | size: 0x0
.sym _restfpr_26, global
/* 8022C640 002295A0  CB 4B FF D0 */	lfd f26, -0x30(r11)
# .text:0x12C | 0x8022C644 | size: 0x0
.sym _restfpr_27, global
/* 8022C644 002295A4  CB 6B FF D8 */	lfd f27, -0x28(r11)
# .text:0x130 | 0x8022C648 | size: 0x0
.sym _restfpr_28, global
/* 8022C648 002295A8  CB 8B FF E0 */	lfd f28, -0x20(r11)
# .text:0x134 | 0x8022C64C | size: 0x0
.sym _restfpr_29, global
/* 8022C64C 002295AC  CB AB FF E8 */	lfd f29, -0x18(r11)
# .text:0x138 | 0x8022C650 | size: 0x0
.sym _restfpr_30, global
/* 8022C650 002295B0  CB CB FF F0 */	lfd f30, -0x10(r11)
# .text:0x13C | 0x8022C654 | size: 0x0
.sym _restfpr_31, global
/* 8022C654 002295B4  CB EB FF F8 */	lfd f31, -0x8(r11)
/* 8022C658 002295B8  4E 80 00 20 */	blr
.endfn __restore_fpr

.fn __save_gpr, global
# .text:0x144 | 0x8022C65C | size: 0x0
.sym _savegpr_14, global
/* 8022C65C 002295BC  91 CB FF B8 */	stw r14, -0x48(r11)
# .text:0x148 | 0x8022C660 | size: 0x0
.sym _savegpr_15, global
/* 8022C660 002295C0  91 EB FF BC */	stw r15, -0x44(r11)
# .text:0x14C | 0x8022C664 | size: 0x0
.sym _savegpr_16, global
/* 8022C664 002295C4  92 0B FF C0 */	stw r16, -0x40(r11)
# .text:0x150 | 0x8022C668 | size: 0x0
.sym _savegpr_17, global
/* 8022C668 002295C8  92 2B FF C4 */	stw r17, -0x3c(r11)
# .text:0x154 | 0x8022C66C | size: 0x0
.sym _savegpr_18, global
/* 8022C66C 002295CC  92 4B FF C8 */	stw r18, -0x38(r11)
# .text:0x158 | 0x8022C670 | size: 0x0
.sym _savegpr_19, global
/* 8022C670 002295D0  92 6B FF CC */	stw r19, -0x34(r11)
# .text:0x15C | 0x8022C674 | size: 0x0
.sym _savegpr_20, global
/* 8022C674 002295D4  92 8B FF D0 */	stw r20, -0x30(r11)
# .text:0x160 | 0x8022C678 | size: 0x0
.sym _savegpr_21, global
/* 8022C678 002295D8  92 AB FF D4 */	stw r21, -0x2c(r11)
# .text:0x164 | 0x8022C67C | size: 0x0
.sym _savegpr_22, global
/* 8022C67C 002295DC  92 CB FF D8 */	stw r22, -0x28(r11)
# .text:0x168 | 0x8022C680 | size: 0x0
.sym _savegpr_23, global
/* 8022C680 002295E0  92 EB FF DC */	stw r23, -0x24(r11)
# .text:0x16C | 0x8022C684 | size: 0x0
.sym _savegpr_24, global
/* 8022C684 002295E4  93 0B FF E0 */	stw r24, -0x20(r11)
# .text:0x170 | 0x8022C688 | size: 0x0
.sym _savegpr_25, global
/* 8022C688 002295E8  93 2B FF E4 */	stw r25, -0x1c(r11)
# .text:0x174 | 0x8022C68C | size: 0x0
.sym _savegpr_26, global
/* 8022C68C 002295EC  93 4B FF E8 */	stw r26, -0x18(r11)
# .text:0x178 | 0x8022C690 | size: 0x0
.sym _savegpr_27, global
/* 8022C690 002295F0  93 6B FF EC */	stw r27, -0x14(r11)
# .text:0x17C | 0x8022C694 | size: 0x0
.sym _savegpr_28, global
/* 8022C694 002295F4  93 8B FF F0 */	stw r28, -0x10(r11)
# .text:0x180 | 0x8022C698 | size: 0x0
.sym _savegpr_29, global
/* 8022C698 002295F8  93 AB FF F4 */	stw r29, -0xc(r11)
# .text:0x184 | 0x8022C69C | size: 0x0
.sym _savegpr_30, global
/* 8022C69C 002295FC  93 CB FF F8 */	stw r30, -0x8(r11)
# .text:0x188 | 0x8022C6A0 | size: 0x0
.sym _savegpr_31, global
/* 8022C6A0 00229600  93 EB FF FC */	stw r31, -0x4(r11)
/* 8022C6A4 00229604  4E 80 00 20 */	blr
.endfn __save_gpr

.fn __restore_gpr, global
# .text:0x190 | 0x8022C6A8 | size: 0x0
.sym _restgpr_14, global
/* 8022C6A8 00229608  81 CB FF B8 */	lwz r14, -0x48(r11)
# .text:0x194 | 0x8022C6AC | size: 0x0
.sym _restgpr_15, global
/* 8022C6AC 0022960C  81 EB FF BC */	lwz r15, -0x44(r11)
# .text:0x198 | 0x8022C6B0 | size: 0x0
.sym _restgpr_16, global
/* 8022C6B0 00229610  82 0B FF C0 */	lwz r16, -0x40(r11)
# .text:0x19C | 0x8022C6B4 | size: 0x0
.sym _restgpr_17, global
/* 8022C6B4 00229614  82 2B FF C4 */	lwz r17, -0x3c(r11)
# .text:0x1A0 | 0x8022C6B8 | size: 0x0
.sym _restgpr_18, global
/* 8022C6B8 00229618  82 4B FF C8 */	lwz r18, -0x38(r11)
# .text:0x1A4 | 0x8022C6BC | size: 0x0
.sym _restgpr_19, global
/* 8022C6BC 0022961C  82 6B FF CC */	lwz r19, -0x34(r11)
# .text:0x1A8 | 0x8022C6C0 | size: 0x0
.sym _restgpr_20, global
/* 8022C6C0 00229620  82 8B FF D0 */	lwz r20, -0x30(r11)
# .text:0x1AC | 0x8022C6C4 | size: 0x0
.sym _restgpr_21, global
/* 8022C6C4 00229624  82 AB FF D4 */	lwz r21, -0x2c(r11)
# .text:0x1B0 | 0x8022C6C8 | size: 0x0
.sym _restgpr_22, global
/* 8022C6C8 00229628  82 CB FF D8 */	lwz r22, -0x28(r11)
# .text:0x1B4 | 0x8022C6CC | size: 0x0
.sym _restgpr_23, global
/* 8022C6CC 0022962C  82 EB FF DC */	lwz r23, -0x24(r11)
# .text:0x1B8 | 0x8022C6D0 | size: 0x0
.sym _restgpr_24, global
/* 8022C6D0 00229630  83 0B FF E0 */	lwz r24, -0x20(r11)
# .text:0x1BC | 0x8022C6D4 | size: 0x0
.sym _restgpr_25, global
/* 8022C6D4 00229634  83 2B FF E4 */	lwz r25, -0x1c(r11)
# .text:0x1C0 | 0x8022C6D8 | size: 0x0
.sym _restgpr_26, global
/* 8022C6D8 00229638  83 4B FF E8 */	lwz r26, -0x18(r11)
# .text:0x1C4 | 0x8022C6DC | size: 0x0
.sym _restgpr_27, global
/* 8022C6DC 0022963C  83 6B FF EC */	lwz r27, -0x14(r11)
# .text:0x1C8 | 0x8022C6E0 | size: 0x0
.sym _restgpr_28, global
/* 8022C6E0 00229640  83 8B FF F0 */	lwz r28, -0x10(r11)
# .text:0x1CC | 0x8022C6E4 | size: 0x0
.sym _restgpr_29, global
/* 8022C6E4 00229644  83 AB FF F4 */	lwz r29, -0xc(r11)
# .text:0x1D0 | 0x8022C6E8 | size: 0x0
.sym _restgpr_30, global
/* 8022C6E8 00229648  83 CB FF F8 */	lwz r30, -0x8(r11)
# .text:0x1D4 | 0x8022C6EC | size: 0x0
.sym _restgpr_31, global
/* 8022C6EC 0022964C  83 EB FF FC */	lwz r31, -0x4(r11)
/* 8022C6F0 00229650  4E 80 00 20 */	blr
.endfn __restore_gpr

.fn __div2u, global
/* 8022C6F4 00229654  2C 03 00 00 */	cmpwi r3, 0x0
/* 8022C6F8 00229658  7C 60 00 34 */	cntlzw r0, r3
/* 8022C6FC 0022965C  7C 89 00 34 */	cntlzw r9, r4
/* 8022C700 00229660  40 82 00 08 */	bne .L_8022C708
/* 8022C704 00229664  38 09 00 20 */	addi r0, r9, 0x20
.L_8022C708:
/* 8022C708 00229668  2C 05 00 00 */	cmpwi r5, 0x0
/* 8022C70C 0022966C  7C A9 00 34 */	cntlzw r9, r5
/* 8022C710 00229670  7C CA 00 34 */	cntlzw r10, r6
/* 8022C714 00229674  40 82 00 08 */	bne .L_8022C71C
/* 8022C718 00229678  39 2A 00 20 */	addi r9, r10, 0x20
.L_8022C71C:
/* 8022C71C 0022967C  7C 00 48 00 */	cmpw r0, r9
/* 8022C720 00229680  21 40 00 40 */	subfic r10, r0, 0x40
/* 8022C724 00229684  41 81 00 B0 */	bgt .L_8022C7D4
/* 8022C728 00229688  39 29 00 01 */	addi r9, r9, 0x1
/* 8022C72C 0022968C  21 29 00 40 */	subfic r9, r9, 0x40
/* 8022C730 00229690  7C 00 4A 14 */	add r0, r0, r9
/* 8022C734 00229694  7D 29 50 50 */	subf r9, r9, r10
/* 8022C738 00229698  7D 29 03 A6 */	mtctr r9
/* 8022C73C 0022969C  2C 09 00 20 */	cmpwi r9, 0x20
/* 8022C740 002296A0  38 E9 FF E0 */	subi r7, r9, 0x20
/* 8022C744 002296A4  41 80 00 10 */	blt .L_8022C754
/* 8022C748 002296A8  7C 68 3C 30 */	srw r8, r3, r7
/* 8022C74C 002296AC  38 E0 00 00 */	li r7, 0x0
/* 8022C750 002296B0  48 00 00 18 */	b .L_8022C768
.L_8022C754:
/* 8022C754 002296B4  7C 88 4C 30 */	srw r8, r4, r9
/* 8022C758 002296B8  20 E9 00 20 */	subfic r7, r9, 0x20
/* 8022C75C 002296BC  7C 67 38 30 */	slw r7, r3, r7
/* 8022C760 002296C0  7D 08 3B 78 */	or r8, r8, r7
/* 8022C764 002296C4  7C 67 4C 30 */	srw r7, r3, r9
.L_8022C768:
/* 8022C768 002296C8  2C 00 00 20 */	cmpwi r0, 0x20
/* 8022C76C 002296CC  31 20 FF E0 */	subic r9, r0, 0x20
/* 8022C770 002296D0  41 80 00 10 */	blt .L_8022C780
/* 8022C774 002296D4  7C 83 48 30 */	slw r3, r4, r9
/* 8022C778 002296D8  38 80 00 00 */	li r4, 0x0
/* 8022C77C 002296DC  48 00 00 18 */	b .L_8022C794
.L_8022C780:
/* 8022C780 002296E0  7C 63 00 30 */	slw r3, r3, r0
/* 8022C784 002296E4  21 20 00 20 */	subfic r9, r0, 0x20
/* 8022C788 002296E8  7C 89 4C 30 */	srw r9, r4, r9
/* 8022C78C 002296EC  7C 63 4B 78 */	or r3, r3, r9
/* 8022C790 002296F0  7C 84 00 30 */	slw r4, r4, r0
.L_8022C794:
/* 8022C794 002296F4  39 40 FF FF */	li r10, -0x1
/* 8022C798 002296F8  30 E7 00 00 */	addic r7, r7, 0x0
.L_8022C79C:
/* 8022C79C 002296FC  7C 84 21 14 */	adde r4, r4, r4
/* 8022C7A0 00229700  7C 63 19 14 */	adde r3, r3, r3
/* 8022C7A4 00229704  7D 08 41 14 */	adde r8, r8, r8
/* 8022C7A8 00229708  7C E7 39 14 */	adde r7, r7, r7
/* 8022C7AC 0022970C  7C 06 40 10 */	subfc r0, r6, r8
/* 8022C7B0 00229710  7D 25 39 11 */	subfe. r9, r5, r7
/* 8022C7B4 00229714  41 80 00 10 */	blt .L_8022C7C4
/* 8022C7B8 00229718  7C 08 03 78 */	mr r8, r0
/* 8022C7BC 0022971C  7D 27 4B 78 */	mr r7, r9
/* 8022C7C0 00229720  30 0A 00 01 */	addic r0, r10, 0x1
.L_8022C7C4:
/* 8022C7C4 00229724  42 00 FF D8 */	bdnz .L_8022C79C
/* 8022C7C8 00229728  7C 84 21 14 */	adde r4, r4, r4
/* 8022C7CC 0022972C  7C 63 19 14 */	adde r3, r3, r3
/* 8022C7D0 00229730  4E 80 00 20 */	blr
.L_8022C7D4:
/* 8022C7D4 00229734  38 80 00 00 */	li r4, 0x0
/* 8022C7D8 00229738  38 60 00 00 */	li r3, 0x0
/* 8022C7DC 0022973C  4E 80 00 20 */	blr
.endfn __div2u

.fn __div2i, global
/* 8022C7E0 00229740  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8022C7E4 00229744  54 69 00 01 */	clrrwi. r9, r3, 31
/* 8022C7E8 00229748  41 82 00 0C */	beq .L_8022C7F4
/* 8022C7EC 0022974C  20 84 00 00 */	subfic r4, r4, 0x0
/* 8022C7F0 00229750  7C 63 01 90 */	subfze r3, r3
.L_8022C7F4:
/* 8022C7F4 00229754  91 21 00 08 */	stw r9, 0x8(r1)
/* 8022C7F8 00229758  54 AA 00 01 */	clrrwi. r10, r5, 31
/* 8022C7FC 0022975C  41 82 00 0C */	beq .L_8022C808
/* 8022C800 00229760  20 C6 00 00 */	subfic r6, r6, 0x0
/* 8022C804 00229764  7C A5 01 90 */	subfze r5, r5
.L_8022C808:
/* 8022C808 00229768  91 41 00 0C */	stw r10, 0xc(r1)
/* 8022C80C 0022976C  2C 03 00 00 */	cmpwi r3, 0x0
/* 8022C810 00229770  7C 60 00 34 */	cntlzw r0, r3
/* 8022C814 00229774  7C 89 00 34 */	cntlzw r9, r4
/* 8022C818 00229778  40 82 00 08 */	bne .L_8022C820
/* 8022C81C 0022977C  38 09 00 20 */	addi r0, r9, 0x20
.L_8022C820:
/* 8022C820 00229780  2C 05 00 00 */	cmpwi r5, 0x0
/* 8022C824 00229784  7C A9 00 34 */	cntlzw r9, r5
/* 8022C828 00229788  7C CA 00 34 */	cntlzw r10, r6
/* 8022C82C 0022978C  40 82 00 08 */	bne .L_8022C834
/* 8022C830 00229790  39 2A 00 20 */	addi r9, r10, 0x20
.L_8022C834:
/* 8022C834 00229794  7C 00 48 00 */	cmpw r0, r9
/* 8022C838 00229798  21 40 00 40 */	subfic r10, r0, 0x40
/* 8022C83C 0022979C  41 81 00 CC */	bgt .L_8022C908
/* 8022C840 002297A0  39 29 00 01 */	addi r9, r9, 0x1
/* 8022C844 002297A4  21 29 00 40 */	subfic r9, r9, 0x40
/* 8022C848 002297A8  7C 00 4A 14 */	add r0, r0, r9
/* 8022C84C 002297AC  7D 29 50 50 */	subf r9, r9, r10
/* 8022C850 002297B0  7D 29 03 A6 */	mtctr r9
/* 8022C854 002297B4  2C 09 00 20 */	cmpwi r9, 0x20
/* 8022C858 002297B8  38 E9 FF E0 */	subi r7, r9, 0x20
/* 8022C85C 002297BC  41 80 00 10 */	blt .L_8022C86C
/* 8022C860 002297C0  7C 68 3C 30 */	srw r8, r3, r7
/* 8022C864 002297C4  38 E0 00 00 */	li r7, 0x0
/* 8022C868 002297C8  48 00 00 18 */	b .L_8022C880
.L_8022C86C:
/* 8022C86C 002297CC  7C 88 4C 30 */	srw r8, r4, r9
/* 8022C870 002297D0  20 E9 00 20 */	subfic r7, r9, 0x20
/* 8022C874 002297D4  7C 67 38 30 */	slw r7, r3, r7
/* 8022C878 002297D8  7D 08 3B 78 */	or r8, r8, r7
/* 8022C87C 002297DC  7C 67 4C 30 */	srw r7, r3, r9
.L_8022C880:
/* 8022C880 002297E0  2C 00 00 20 */	cmpwi r0, 0x20
/* 8022C884 002297E4  31 20 FF E0 */	subic r9, r0, 0x20
/* 8022C888 002297E8  41 80 00 10 */	blt .L_8022C898
/* 8022C88C 002297EC  7C 83 48 30 */	slw r3, r4, r9
/* 8022C890 002297F0  38 80 00 00 */	li r4, 0x0
/* 8022C894 002297F4  48 00 00 18 */	b .L_8022C8AC
.L_8022C898:
/* 8022C898 002297F8  7C 63 00 30 */	slw r3, r3, r0
/* 8022C89C 002297FC  21 20 00 20 */	subfic r9, r0, 0x20
/* 8022C8A0 00229800  7C 89 4C 30 */	srw r9, r4, r9
/* 8022C8A4 00229804  7C 63 4B 78 */	or r3, r3, r9
/* 8022C8A8 00229808  7C 84 00 30 */	slw r4, r4, r0
.L_8022C8AC:
/* 8022C8AC 0022980C  39 40 FF FF */	li r10, -0x1
/* 8022C8B0 00229810  30 E7 00 00 */	addic r7, r7, 0x0
.L_8022C8B4:
/* 8022C8B4 00229814  7C 84 21 14 */	adde r4, r4, r4
/* 8022C8B8 00229818  7C 63 19 14 */	adde r3, r3, r3
/* 8022C8BC 0022981C  7D 08 41 14 */	adde r8, r8, r8
/* 8022C8C0 00229820  7C E7 39 14 */	adde r7, r7, r7
/* 8022C8C4 00229824  7C 06 40 10 */	subfc r0, r6, r8
/* 8022C8C8 00229828  7D 25 39 11 */	subfe. r9, r5, r7
/* 8022C8CC 0022982C  41 80 00 10 */	blt .L_8022C8DC
/* 8022C8D0 00229830  7C 08 03 78 */	mr r8, r0
/* 8022C8D4 00229834  7D 27 4B 78 */	mr r7, r9
/* 8022C8D8 00229838  30 0A 00 01 */	addic r0, r10, 0x1
.L_8022C8DC:
/* 8022C8DC 0022983C  42 00 FF D8 */	bdnz .L_8022C8B4
/* 8022C8E0 00229840  7C 84 21 14 */	adde r4, r4, r4
/* 8022C8E4 00229844  7C 63 19 14 */	adde r3, r3, r3
/* 8022C8E8 00229848  81 21 00 08 */	lwz r9, 0x8(r1)
/* 8022C8EC 0022984C  81 41 00 0C */	lwz r10, 0xc(r1)
/* 8022C8F0 00229850  7D 27 52 79 */	xor. r7, r9, r10
/* 8022C8F4 00229854  41 82 00 1C */	beq .L_8022C910
/* 8022C8F8 00229858  2C 09 00 00 */	cmpwi r9, 0x0
/* 8022C8FC 0022985C  20 84 00 00 */	subfic r4, r4, 0x0
/* 8022C900 00229860  7C 63 01 90 */	subfze r3, r3
/* 8022C904 00229864  48 00 00 0C */	b .L_8022C910
.L_8022C908:
/* 8022C908 00229868  38 80 00 00 */	li r4, 0x0
/* 8022C90C 0022986C  38 60 00 00 */	li r3, 0x0
.L_8022C910:
/* 8022C910 00229870  38 21 00 10 */	addi r1, r1, 0x10
/* 8022C914 00229874  4E 80 00 20 */	blr
.endfn __div2i

.fn __mod2u, global
/* 8022C918 00229878  2C 03 00 00 */	cmpwi r3, 0x0
/* 8022C91C 0022987C  7C 60 00 34 */	cntlzw r0, r3
/* 8022C920 00229880  7C 89 00 34 */	cntlzw r9, r4
/* 8022C924 00229884  40 82 00 08 */	bne .L_8022C92C
/* 8022C928 00229888  38 09 00 20 */	addi r0, r9, 0x20
.L_8022C92C:
/* 8022C92C 0022988C  2C 05 00 00 */	cmpwi r5, 0x0
/* 8022C930 00229890  7C A9 00 34 */	cntlzw r9, r5
/* 8022C934 00229894  7C CA 00 34 */	cntlzw r10, r6
/* 8022C938 00229898  40 82 00 08 */	bne .L_8022C940
/* 8022C93C 0022989C  39 2A 00 20 */	addi r9, r10, 0x20
.L_8022C940:
/* 8022C940 002298A0  7C 00 48 00 */	cmpw r0, r9
/* 8022C944 002298A4  21 40 00 40 */	subfic r10, r0, 0x40
/* 8022C948 002298A8  4D 81 00 20 */	bgtlr
/* 8022C94C 002298AC  39 29 00 01 */	addi r9, r9, 0x1
/* 8022C950 002298B0  21 29 00 40 */	subfic r9, r9, 0x40
/* 8022C954 002298B4  7C 00 4A 14 */	add r0, r0, r9
/* 8022C958 002298B8  7D 29 50 50 */	subf r9, r9, r10
/* 8022C95C 002298BC  7D 29 03 A6 */	mtctr r9
/* 8022C960 002298C0  2C 09 00 20 */	cmpwi r9, 0x20
/* 8022C964 002298C4  38 E9 FF E0 */	subi r7, r9, 0x20
/* 8022C968 002298C8  41 80 00 10 */	blt .L_8022C978
/* 8022C96C 002298CC  7C 68 3C 30 */	srw r8, r3, r7
/* 8022C970 002298D0  38 E0 00 00 */	li r7, 0x0
/* 8022C974 002298D4  48 00 00 18 */	b .L_8022C98C
.L_8022C978:
/* 8022C978 002298D8  7C 88 4C 30 */	srw r8, r4, r9
/* 8022C97C 002298DC  20 E9 00 20 */	subfic r7, r9, 0x20
/* 8022C980 002298E0  7C 67 38 30 */	slw r7, r3, r7
/* 8022C984 002298E4  7D 08 3B 78 */	or r8, r8, r7
/* 8022C988 002298E8  7C 67 4C 30 */	srw r7, r3, r9
.L_8022C98C:
/* 8022C98C 002298EC  2C 00 00 20 */	cmpwi r0, 0x20
/* 8022C990 002298F0  31 20 FF E0 */	subic r9, r0, 0x20
/* 8022C994 002298F4  41 80 00 10 */	blt .L_8022C9A4
/* 8022C998 002298F8  7C 83 48 30 */	slw r3, r4, r9
/* 8022C99C 002298FC  38 80 00 00 */	li r4, 0x0
/* 8022C9A0 00229900  48 00 00 18 */	b .L_8022C9B8
.L_8022C9A4:
/* 8022C9A4 00229904  7C 63 00 30 */	slw r3, r3, r0
/* 8022C9A8 00229908  21 20 00 20 */	subfic r9, r0, 0x20
/* 8022C9AC 0022990C  7C 89 4C 30 */	srw r9, r4, r9
/* 8022C9B0 00229910  7C 63 4B 78 */	or r3, r3, r9
/* 8022C9B4 00229914  7C 84 00 30 */	slw r4, r4, r0
.L_8022C9B8:
/* 8022C9B8 00229918  39 40 FF FF */	li r10, -0x1
/* 8022C9BC 0022991C  30 E7 00 00 */	addic r7, r7, 0x0
.L_8022C9C0:
/* 8022C9C0 00229920  7C 84 21 14 */	adde r4, r4, r4
/* 8022C9C4 00229924  7C 63 19 14 */	adde r3, r3, r3
/* 8022C9C8 00229928  7D 08 41 14 */	adde r8, r8, r8
/* 8022C9CC 0022992C  7C E7 39 14 */	adde r7, r7, r7
/* 8022C9D0 00229930  7C 06 40 10 */	subfc r0, r6, r8
/* 8022C9D4 00229934  7D 25 39 11 */	subfe. r9, r5, r7
/* 8022C9D8 00229938  41 80 00 10 */	blt .L_8022C9E8
/* 8022C9DC 0022993C  7C 08 03 78 */	mr r8, r0
/* 8022C9E0 00229940  7D 27 4B 78 */	mr r7, r9
/* 8022C9E4 00229944  30 0A 00 01 */	addic r0, r10, 0x1
.L_8022C9E8:
/* 8022C9E8 00229948  42 00 FF D8 */	bdnz .L_8022C9C0
/* 8022C9EC 0022994C  7D 04 43 78 */	mr r4, r8
/* 8022C9F0 00229950  7C E3 3B 78 */	mr r3, r7
/* 8022C9F4 00229954  4E 80 00 20 */	blr
/* 8022C9F8 00229958  4E 80 00 20 */	blr
.endfn __mod2u

.fn __mod2i, global
/* 8022C9FC 0022995C  2F 83 00 00 */	cmpwi cr7, r3, 0x0
/* 8022CA00 00229960  40 9C 00 0C */	bge cr7, .L_8022CA0C
/* 8022CA04 00229964  20 84 00 00 */	subfic r4, r4, 0x0
/* 8022CA08 00229968  7C 63 01 90 */	subfze r3, r3
.L_8022CA0C:
/* 8022CA0C 0022996C  2C 05 00 00 */	cmpwi r5, 0x0
/* 8022CA10 00229970  40 80 00 0C */	bge .L_8022CA1C
/* 8022CA14 00229974  20 C6 00 00 */	subfic r6, r6, 0x0
/* 8022CA18 00229978  7C A5 01 90 */	subfze r5, r5
.L_8022CA1C:
/* 8022CA1C 0022997C  2C 03 00 00 */	cmpwi r3, 0x0
/* 8022CA20 00229980  7C 60 00 34 */	cntlzw r0, r3
/* 8022CA24 00229984  7C 89 00 34 */	cntlzw r9, r4
/* 8022CA28 00229988  40 82 00 08 */	bne .L_8022CA30
/* 8022CA2C 0022998C  38 09 00 20 */	addi r0, r9, 0x20
.L_8022CA30:
/* 8022CA30 00229990  2C 05 00 00 */	cmpwi r5, 0x0
/* 8022CA34 00229994  7C A9 00 34 */	cntlzw r9, r5
/* 8022CA38 00229998  7C CA 00 34 */	cntlzw r10, r6
/* 8022CA3C 0022999C  40 82 00 08 */	bne .L_8022CA44
/* 8022CA40 002299A0  39 2A 00 20 */	addi r9, r10, 0x20
.L_8022CA44:
/* 8022CA44 002299A4  7C 00 48 00 */	cmpw r0, r9
/* 8022CA48 002299A8  21 40 00 40 */	subfic r10, r0, 0x40
/* 8022CA4C 002299AC  41 81 00 AC */	bgt .L_8022CAF8
/* 8022CA50 002299B0  39 29 00 01 */	addi r9, r9, 0x1
/* 8022CA54 002299B4  21 29 00 40 */	subfic r9, r9, 0x40
/* 8022CA58 002299B8  7C 00 4A 14 */	add r0, r0, r9
/* 8022CA5C 002299BC  7D 29 50 50 */	subf r9, r9, r10
/* 8022CA60 002299C0  7D 29 03 A6 */	mtctr r9
/* 8022CA64 002299C4  2C 09 00 20 */	cmpwi r9, 0x20
/* 8022CA68 002299C8  38 E9 FF E0 */	subi r7, r9, 0x20
/* 8022CA6C 002299CC  41 80 00 10 */	blt .L_8022CA7C
/* 8022CA70 002299D0  7C 68 3C 30 */	srw r8, r3, r7
/* 8022CA74 002299D4  38 E0 00 00 */	li r7, 0x0
/* 8022CA78 002299D8  48 00 00 18 */	b .L_8022CA90
.L_8022CA7C:
/* 8022CA7C 002299DC  7C 88 4C 30 */	srw r8, r4, r9
/* 8022CA80 002299E0  20 E9 00 20 */	subfic r7, r9, 0x20
/* 8022CA84 002299E4  7C 67 38 30 */	slw r7, r3, r7
/* 8022CA88 002299E8  7D 08 3B 78 */	or r8, r8, r7
/* 8022CA8C 002299EC  7C 67 4C 30 */	srw r7, r3, r9
.L_8022CA90:
/* 8022CA90 002299F0  2C 00 00 20 */	cmpwi r0, 0x20
/* 8022CA94 002299F4  31 20 FF E0 */	subic r9, r0, 0x20
/* 8022CA98 002299F8  41 80 00 10 */	blt .L_8022CAA8
/* 8022CA9C 002299FC  7C 83 48 30 */	slw r3, r4, r9
/* 8022CAA0 00229A00  38 80 00 00 */	li r4, 0x0
/* 8022CAA4 00229A04  48 00 00 18 */	b .L_8022CABC
.L_8022CAA8:
/* 8022CAA8 00229A08  7C 63 00 30 */	slw r3, r3, r0
/* 8022CAAC 00229A0C  21 20 00 20 */	subfic r9, r0, 0x20
/* 8022CAB0 00229A10  7C 89 4C 30 */	srw r9, r4, r9
/* 8022CAB4 00229A14  7C 63 4B 78 */	or r3, r3, r9
/* 8022CAB8 00229A18  7C 84 00 30 */	slw r4, r4, r0
.L_8022CABC:
/* 8022CABC 00229A1C  39 40 FF FF */	li r10, -0x1
/* 8022CAC0 00229A20  30 E7 00 00 */	addic r7, r7, 0x0
.L_8022CAC4:
/* 8022CAC4 00229A24  7C 84 21 14 */	adde r4, r4, r4
/* 8022CAC8 00229A28  7C 63 19 14 */	adde r3, r3, r3
/* 8022CACC 00229A2C  7D 08 41 14 */	adde r8, r8, r8
/* 8022CAD0 00229A30  7C E7 39 14 */	adde r7, r7, r7
/* 8022CAD4 00229A34  7C 06 40 10 */	subfc r0, r6, r8
/* 8022CAD8 00229A38  7D 25 39 11 */	subfe. r9, r5, r7
/* 8022CADC 00229A3C  41 80 00 10 */	blt .L_8022CAEC
/* 8022CAE0 00229A40  7C 08 03 78 */	mr r8, r0
/* 8022CAE4 00229A44  7D 27 4B 78 */	mr r7, r9
/* 8022CAE8 00229A48  30 0A 00 01 */	addic r0, r10, 0x1
.L_8022CAEC:
/* 8022CAEC 00229A4C  42 00 FF D8 */	bdnz .L_8022CAC4
/* 8022CAF0 00229A50  7D 04 43 78 */	mr r4, r8
/* 8022CAF4 00229A54  7C E3 3B 78 */	mr r3, r7
.L_8022CAF8:
/* 8022CAF8 00229A58  4C 9C 00 20 */	bgelr cr7
/* 8022CAFC 00229A5C  20 84 00 00 */	subfic r4, r4, 0x0
/* 8022CB00 00229A60  7C 63 01 90 */	subfze r3, r3
/* 8022CB04 00229A64  4E 80 00 20 */	blr
.endfn __mod2i

.fn __shl2i, global
/* 8022CB08 00229A68  21 05 00 20 */	subfic r8, r5, 0x20
/* 8022CB0C 00229A6C  31 25 FF E0 */	subic r9, r5, 0x20
/* 8022CB10 00229A70  7C 63 28 30 */	slw r3, r3, r5
/* 8022CB14 00229A74  7C 8A 44 30 */	srw r10, r4, r8
/* 8022CB18 00229A78  7C 63 53 78 */	or r3, r3, r10
/* 8022CB1C 00229A7C  7C 8A 48 30 */	slw r10, r4, r9
/* 8022CB20 00229A80  7C 63 53 78 */	or r3, r3, r10
/* 8022CB24 00229A84  7C 84 28 30 */	slw r4, r4, r5
/* 8022CB28 00229A88  4E 80 00 20 */	blr
.endfn __shl2i

.fn __shr2u, global
/* 8022CB2C 00229A8C  21 05 00 20 */	subfic r8, r5, 0x20
/* 8022CB30 00229A90  31 25 FF E0 */	subic r9, r5, 0x20
/* 8022CB34 00229A94  7C 84 2C 30 */	srw r4, r4, r5
/* 8022CB38 00229A98  7C 6A 40 30 */	slw r10, r3, r8
/* 8022CB3C 00229A9C  7C 84 53 78 */	or r4, r4, r10
/* 8022CB40 00229AA0  7C 6A 4C 30 */	srw r10, r3, r9
/* 8022CB44 00229AA4  7C 84 53 78 */	or r4, r4, r10
/* 8022CB48 00229AA8  7C 63 2C 30 */	srw r3, r3, r5
/* 8022CB4C 00229AAC  4E 80 00 20 */	blr
.endfn __shr2u

.fn __shr2i, global
/* 8022CB50 00229AB0  21 05 00 20 */	subfic r8, r5, 0x20
/* 8022CB54 00229AB4  35 25 FF E0 */	subic. r9, r5, 0x20
/* 8022CB58 00229AB8  7C 84 2C 30 */	srw r4, r4, r5
/* 8022CB5C 00229ABC  7C 6A 40 30 */	slw r10, r3, r8
/* 8022CB60 00229AC0  7C 84 53 78 */	or r4, r4, r10
/* 8022CB64 00229AC4  7C 6A 4E 30 */	sraw r10, r3, r9
/* 8022CB68 00229AC8  40 81 00 08 */	ble .L_8022CB70
/* 8022CB6C 00229ACC  7C 84 53 78 */	or r4, r4, r10
.L_8022CB70:
/* 8022CB70 00229AD0  7C 63 2E 30 */	sraw r3, r3, r5
/* 8022CB74 00229AD4  4E 80 00 20 */	blr
.endfn __shr2i

.fn fn_8022CB78, global
/* 8022CB78 00229AD8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8022CB7C 00229ADC  54 65 00 01 */	clrrwi. r5, r3, 31
/* 8022CB80 00229AE0  41 82 00 0C */	beq .L_8022CB8C
/* 8022CB84 00229AE4  20 84 00 00 */	subfic r4, r4, 0x0
/* 8022CB88 00229AE8  7C 63 01 90 */	subfze r3, r3
.L_8022CB8C:
/* 8022CB8C 00229AEC  7C 67 23 79 */	or. r7, r3, r4
/* 8022CB90 00229AF0  38 C0 00 00 */	li r6, 0x0
/* 8022CB94 00229AF4  41 82 00 80 */	beq .L_8022CC14
/* 8022CB98 00229AF8  7C 67 00 34 */	cntlzw r7, r3
/* 8022CB9C 00229AFC  7C 88 00 34 */	cntlzw r8, r4
/* 8022CBA0 00229B00  54 E9 D0 08 */	extlwi r9, r7, 5, 26
/* 8022CBA4 00229B04  7D 29 FE 70 */	srawi r9, r9, 31
/* 8022CBA8 00229B08  7D 29 40 38 */	and r9, r9, r8
/* 8022CBAC 00229B0C  7C E7 4A 14 */	add r7, r7, r9
/* 8022CBB0 00229B10  21 07 00 20 */	subfic r8, r7, 0x20
/* 8022CBB4 00229B14  31 27 FF E0 */	subic r9, r7, 0x20
/* 8022CBB8 00229B18  7C 63 38 30 */	slw r3, r3, r7
/* 8022CBBC 00229B1C  7C 8A 44 30 */	srw r10, r4, r8
/* 8022CBC0 00229B20  7C 63 53 78 */	or r3, r3, r10
/* 8022CBC4 00229B24  7C 8A 48 30 */	slw r10, r4, r9
/* 8022CBC8 00229B28  7C 63 53 78 */	or r3, r3, r10
/* 8022CBCC 00229B2C  7C 84 38 30 */	slw r4, r4, r7
/* 8022CBD0 00229B30  7C C7 30 50 */	subf r6, r7, r6
/* 8022CBD4 00229B34  54 87 05 7E */	clrlwi r7, r4, 21
/* 8022CBD8 00229B38  2C 07 04 00 */	cmpwi r7, 0x400
/* 8022CBDC 00229B3C  38 C6 04 3E */	addi r6, r6, 0x43e
/* 8022CBE0 00229B40  41 80 00 1C */	blt .L_8022CBFC
/* 8022CBE4 00229B44  41 81 00 0C */	bgt .L_8022CBF0
/* 8022CBE8 00229B48  54 87 05 29 */	rlwinm. r7, r4, 0, 20, 20
/* 8022CBEC 00229B4C  41 82 00 10 */	beq .L_8022CBFC
.L_8022CBF0:
/* 8022CBF0 00229B50  30 84 08 00 */	addic r4, r4, 0x800
/* 8022CBF4 00229B54  7C 63 01 94 */	addze r3, r3
/* 8022CBF8 00229B58  7C C6 01 94 */	addze r6, r6
.L_8022CBFC:
/* 8022CBFC 00229B5C  54 84 A8 3E */	rotrwi r4, r4, 11
/* 8022CC00 00229B60  50 64 A8 14 */	rlwimi r4, r3, 21, 0, 10
/* 8022CC04 00229B64  54 63 AB 3E */	extrwi r3, r3, 20, 1
/* 8022CC08 00229B68  54 C6 A0 16 */	slwi r6, r6, 20
/* 8022CC0C 00229B6C  7C C3 1B 78 */	or r3, r6, r3
/* 8022CC10 00229B70  7C A3 1B 78 */	or r3, r5, r3
.L_8022CC14:
/* 8022CC14 00229B74  90 61 00 08 */	stw r3, 0x8(r1)
/* 8022CC18 00229B78  90 81 00 0C */	stw r4, 0xc(r1)
/* 8022CC1C 00229B7C  C8 21 00 08 */	lfd f1, 0x8(r1)
/* 8022CC20 00229B80  FC 20 08 18 */	frsp f1, f1
/* 8022CC24 00229B84  38 21 00 10 */	addi r1, r1, 0x10
/* 8022CC28 00229B88  4E 80 00 20 */	blr
.endfn fn_8022CB78

.fn fn_8022CC2C, global
/* 8022CC2C 00229B8C  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8022CC30 00229B90  D8 21 00 08 */	stfd f1, 0x8(r1)
/* 8022CC34 00229B94  80 61 00 08 */	lwz r3, 0x8(r1)
/* 8022CC38 00229B98  80 81 00 0C */	lwz r4, 0xc(r1)
/* 8022CC3C 00229B9C  54 65 65 7E */	extrwi r5, r3, 11, 1
/* 8022CC40 00229BA0  28 05 03 FF */	cmplwi r5, 0x3ff
/* 8022CC44 00229BA4  40 80 00 10 */	bge .L_8022CC54
/* 8022CC48 00229BA8  38 60 00 00 */	li r3, 0x0
/* 8022CC4C 00229BAC  38 80 00 00 */	li r4, 0x0
/* 8022CC50 00229BB0  48 00 00 A0 */	b .L_8022CCF0
.L_8022CC54:
/* 8022CC54 00229BB4  7C 66 1B 78 */	mr r6, r3
/* 8022CC58 00229BB8  54 63 03 3E */	clrlwi r3, r3, 12
/* 8022CC5C 00229BBC  64 63 00 10 */	oris r3, r3, 0x10
/* 8022CC60 00229BC0  38 A5 FB CD */	subi r5, r5, 0x433
/* 8022CC64 00229BC4  2C 05 00 00 */	cmpwi r5, 0x0
/* 8022CC68 00229BC8  40 80 00 2C */	bge .L_8022CC94
/* 8022CC6C 00229BCC  7C A5 00 D0 */	neg r5, r5
/* 8022CC70 00229BD0  21 05 00 20 */	subfic r8, r5, 0x20
/* 8022CC74 00229BD4  31 25 FF E0 */	subic r9, r5, 0x20
/* 8022CC78 00229BD8  7C 84 2C 30 */	srw r4, r4, r5
/* 8022CC7C 00229BDC  7C 6A 40 30 */	slw r10, r3, r8
/* 8022CC80 00229BE0  7C 84 53 78 */	or r4, r4, r10
/* 8022CC84 00229BE4  7C 6A 4C 30 */	srw r10, r3, r9
/* 8022CC88 00229BE8  7C 84 53 78 */	or r4, r4, r10
/* 8022CC8C 00229BEC  7C 63 2C 30 */	srw r3, r3, r5
/* 8022CC90 00229BF0  48 00 00 50 */	b .L_8022CCE0
.L_8022CC94:
/* 8022CC94 00229BF4  2C 05 00 0A */	cmpwi r5, 0xa
/* 8022CC98 00229BF8  40 A1 00 28 */	ble+ .L_8022CCC0
/* 8022CC9C 00229BFC  54 C6 00 01 */	clrrwi. r6, r6, 31
/* 8022CCA0 00229C00  41 82 00 10 */	beq .L_8022CCB0
/* 8022CCA4 00229C04  3C 60 80 00 */	lis r3, 0x8000
/* 8022CCA8 00229C08  38 80 00 00 */	li r4, 0x0
/* 8022CCAC 00229C0C  48 00 00 44 */	b .L_8022CCF0
.L_8022CCB0:
/* 8022CCB0 00229C10  3C 60 7F FF */	lis r3, 0x7fff
/* 8022CCB4 00229C14  60 63 FF FF */	ori r3, r3, 0xffff
/* 8022CCB8 00229C18  38 80 FF FF */	li r4, -0x1
/* 8022CCBC 00229C1C  48 00 00 34 */	b .L_8022CCF0
.L_8022CCC0:
/* 8022CCC0 00229C20  21 05 00 20 */	subfic r8, r5, 0x20
/* 8022CCC4 00229C24  31 25 FF E0 */	subic r9, r5, 0x20
/* 8022CCC8 00229C28  7C 63 28 30 */	slw r3, r3, r5
/* 8022CCCC 00229C2C  7C 8A 44 30 */	srw r10, r4, r8
/* 8022CCD0 00229C30  7C 63 53 78 */	or r3, r3, r10
/* 8022CCD4 00229C34  7C 8A 48 30 */	slw r10, r4, r9
/* 8022CCD8 00229C38  7C 63 53 78 */	or r3, r3, r10
/* 8022CCDC 00229C3C  7C 84 28 30 */	slw r4, r4, r5
.L_8022CCE0:
/* 8022CCE0 00229C40  54 C6 00 01 */	clrrwi. r6, r6, 31
/* 8022CCE4 00229C44  41 82 00 0C */	beq .L_8022CCF0
/* 8022CCE8 00229C48  20 84 00 00 */	subfic r4, r4, 0x0
/* 8022CCEC 00229C4C  7C 63 01 90 */	subfze r3, r3
.L_8022CCF0:
/* 8022CCF0 00229C50  38 21 00 10 */	addi r1, r1, 0x10
/* 8022CCF4 00229C54  4E 80 00 20 */	blr
.endfn fn_8022CC2C

# .rodata:0x80282AD0 | size: 0x18
.section .rodata, "a"
.balign 8

.obj lbl_80282AD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x41F00000
	.4byte 0x00000000
	.4byte 0x41E00000
	.4byte 0x00000000
.endobj lbl_80282AD0
