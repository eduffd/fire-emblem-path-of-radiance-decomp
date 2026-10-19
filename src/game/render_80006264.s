.include "macros.inc"
.file "render_80006264.s"

# GX-heavy render fragment 0x80006264..0x80011968 (46852B, 204 functions), the whole auto object auto_03_80006264_text (data_size 0, no .ctors). Hand assembly copied verbatim from the dtk auto fragment. Referenced data (lbl_80267C70.. lbl_80367xxx .sdata rows, lbl_8028xxxx/lbl_802Axxxx tables and strings) is stranded in shared auto blobs and stays extern (no double-emit). Dominant external calls: GXSetVtxDesc/GXSetVtxAttrFmt/GXBegin and the TEV/texture family, plus sin/cos, strcpy and OS thread helpers (fn_80006314 creates a thread with fn_80006388 on a 0x1000 stack). word_array_compare is renamed from fn_80006264: it compares two word arrays element-wise and returns 0 when equal, 1 otherwise; it has zero external references. Reversal to C is future work.

# 0x80006264..0x80011968 | size: 0xB704
.text
.balign 4

# .text:0x0 | 0x80006264 | size: 0x34
.fn word_array_compare, global
/* 80006264 000031C4  38 63 FF FC */	subi r3, r3, 0x4
/* 80006268 000031C8  54 A5 F0 BE */	srwi r5, r5, 2
/* 8000626C 000031CC  38 84 FF FC */	subi r4, r4, 0x4
/* 80006270 000031D0  7C A9 03 A6 */	mtctr r5
.L_80006274:
/* 80006274 000031D4  85 63 00 04 */	lwzu r11, 0x4(r3)
/* 80006278 000031D8  85 84 00 04 */	lwzu r12, 0x4(r4)
/* 8000627C 000031DC  7C 0B 60 40 */	cmplw r11, r12
/* 80006280 000031E0  40 82 00 10 */	bne .L_80006290
/* 80006284 000031E4  42 00 FF F0 */	bdnz .L_80006274
/* 80006288 000031E8  38 60 00 00 */	li r3, 0x0
/* 8000628C 000031EC  4E 80 00 20 */	blr
.L_80006290:
/* 80006290 000031F0  38 60 00 01 */	li r3, 0x1
/* 80006294 000031F4  4E 80 00 20 */	blr
.endfn word_array_compare
# .text:0x34 | 0x80006298 | size: 0x18
.fn fn_80006298, global
/* 80006298 000031F8  54 A5 F0 BE */	srwi r5, r5, 2
/* 8000629C 000031FC  38 63 FF FC */	subi r3, r3, 0x4
/* 800062A0 00003200  7C A9 03 A6 */	mtctr r5
.L_800062A4:
/* 800062A4 00003204  94 83 00 04 */	stwu r4, 0x4(r3)
/* 800062A8 00003208  42 00 FF FC */	bdnz .L_800062A4
/* 800062AC 0000320C  4E 80 00 20 */	blr
.endfn fn_80006298
# .text:0x4C | 0x800062B0 | size: 0x1C
.fn fn_800062B0, global
/* 800062B0 00003210  54 A5 E8 FE */	srwi r5, r5, 3
/* 800062B4 00003214  38 63 FF FC */	subi r3, r3, 0x4
/* 800062B8 00003218  7C A9 03 A6 */	mtctr r5
.L_800062BC:
/* 800062BC 0000321C  94 83 00 04 */	stwu r4, 0x4(r3)
/* 800062C0 00003220  94 83 00 04 */	stwu r4, 0x4(r3)
/* 800062C4 00003224  42 00 FF F8 */	bdnz .L_800062BC
/* 800062C8 00003228  4E 80 00 20 */	blr
.endfn fn_800062B0
# .text:0x68 | 0x800062CC | size: 0x20
.fn fn_800062CC, global
/* 800062CC 0000322C  38 63 FF FC */	subi r3, r3, 0x4
/* 800062D0 00003230  54 A5 F0 BE */	srwi r5, r5, 2
/* 800062D4 00003234  38 84 FF FC */	subi r4, r4, 0x4
/* 800062D8 00003238  7C A9 03 A6 */	mtctr r5
.L_800062DC:
/* 800062DC 0000323C  85 64 00 04 */	lwzu r11, 0x4(r4)
/* 800062E0 00003240  95 63 00 04 */	stwu r11, 0x4(r3)
/* 800062E4 00003244  42 00 FF F8 */	bdnz .L_800062DC
/* 800062E8 00003248  4E 80 00 20 */	blr
.endfn fn_800062CC
# .text:0x88 | 0x800062EC | size: 0x28
.fn fn_800062EC, global
/* 800062EC 0000324C  38 63 FF FC */	subi r3, r3, 0x4
/* 800062F0 00003250  54 A5 E8 FE */	srwi r5, r5, 3
/* 800062F4 00003254  38 84 FF FC */	subi r4, r4, 0x4
/* 800062F8 00003258  7C A9 03 A6 */	mtctr r5
.L_800062FC:
/* 800062FC 0000325C  85 64 00 04 */	lwzu r11, 0x4(r4)
/* 80006300 00003260  95 63 00 04 */	stwu r11, 0x4(r3)
/* 80006304 00003264  85 84 00 04 */	lwzu r12, 0x4(r4)
/* 80006308 00003268  95 83 00 04 */	stwu r12, 0x4(r3)
/* 8000630C 0000326C  42 00 FF F0 */	bdnz .L_800062FC
/* 80006310 00003270  4E 80 00 20 */	blr
.endfn fn_800062EC
# sliced band fn_80006314..fn_80006314 (.text 0x80006314-0x80006388) -> game/fn_80006314.c
