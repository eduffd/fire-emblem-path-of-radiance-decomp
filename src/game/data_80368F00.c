/* data_80368F00.c - game .sdata2 band: .sdata2 0x80368F10-0x80369090 (0x180).
   Split out of game/data_80368EC0.c by the wave-35 pool-home carve (row-671 three-way
   recipe): the 8B lbl_80368EF8 dance-magic home moves to game/fn_80045B9C.c, whose
   compiler-emitted pool literal lands exactly there; this TU keeps every later constant
   at its unchanged address. The contiguous head 16B (lbl_80368F00 0.5f, gap_80368F04,
   the lbl_80368F08 dance-magic home) moved to game/fn_80048ECC.s (wave-35 second home
   carve, DECISIONS row 722) - an object's section emits once contiguously, so the
   interior 8B trim the dispatch sketched cannot link. Layout and pads inherited from
   the data_80368EC0.c split. Wave-36 conversion lane 9090 (DECISIONS row 733): the
   lbl_80369090 dance-magic home and the tail band 0x80369098-0x803699F0 moved out -
   the home to game/fn_80053F68.c (whose compiler-emitted pool literal lands exactly
   there), the tail to game/data_80369098.c. */

#pragma force_active on  // labels referenced from asm; mwld would dead-strip otherwise

typedef unsigned char u8;

__declspec(section ".sdata2") u8 lbl_80368F10[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F14[4] __attribute__((aligned(4))) = {0x43, 0x48, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F18[4] __attribute__((aligned(4))) = {0x40, 0x96, 0xCB, 0xE4};
__declspec(section ".sdata2") u8 lbl_80368F1C[4] __attribute__((aligned(4))) = {0x3E, 0x4C, 0xCC, 0xCD};
__declspec(section ".sdata2") u8 lbl_80368F20[4] __attribute__((aligned(4))) = {0x40, 0x40, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F24[4] __attribute__((aligned(4))) = {0x41, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F28[4] __attribute__((aligned(4))) = {0x45, 0x9C, 0x40, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F2C[4] __attribute__((aligned(4))) = {0xBF, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F30[4] __attribute__((aligned(4))) = {0x42, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F34[4] __attribute__((aligned(4))) = {0x44, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F38[4] __attribute__((aligned(4))) = {0x43, 0xE0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F3C[4] __attribute__((aligned(4))) = {0x44, 0x7A, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F40[4] __attribute__((aligned(4))) = {0x41, 0xF0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F44[4] __attribute__((aligned(4))) = {0x42, 0xA0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F48[4] __attribute__((aligned(4))) = {0x3F, 0xAA, 0xAA, 0xAB};
__declspec(section ".sdata2") u8 lbl_80368F4C[4] __attribute__((aligned(4))) = {0xC1, 0xF0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F50[4] __attribute__((aligned(4))) = {0xBC, 0x23, 0xD7, 0x0A};
__declspec(section ".sdata2") u8 lbl_80368F54[4] __attribute__((aligned(4))) = {0xBC, 0xA3, 0xD7, 0x0A};
__declspec(section ".sdata2") u8 lbl_80368F58[4] __attribute__((aligned(4))) = {0x3C, 0x23, 0xD7, 0x0A};
__declspec(section ".sdata2") u8 lbl_80368F5C[4] __attribute__((aligned(4))) = {0x3F, 0x73, 0x33, 0x33};
__declspec(section ".sdata2") u8 lbl_80368F60[4] __attribute__((aligned(4))) = {0x3F, 0x7A, 0xE1, 0x48};
__declspec(section ".sdata2") u8 lbl_80368F64[4] __attribute__((aligned(4))) = {0x46, 0x1C, 0x40, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F68[4] __attribute__((aligned(4))) = {0xC6, 0x1C, 0x40, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F6C[4] __attribute__((aligned(4))) = {0x3C, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F70[4] __attribute__((aligned(4))) = {0x43, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F74[4] __attribute__((aligned(4))) = {0x43, 0x34, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F78[8] __attribute__((aligned(8))) = {0x43, 0xB4, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F80[4] __attribute__((aligned(4))) = {0xFF, 0x60, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368F84[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F88[4] __attribute__((aligned(4))) = {0xBC, 0xA3, 0xD7, 0x0A};
__declspec(section ".sdata2") u8 lbl_80368F8C[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F90[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368F98[8] __attribute__((aligned(8))) = {0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FA0[8] __attribute__((aligned(8))) = {0xC4, 0x7A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FA8[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FAC[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FB0[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368FB4[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FB8[4] __attribute__((aligned(4))) = {0x40, 0x96, 0xCB, 0xE4};
__declspec(section ".sdata2") u8 lbl_80368FBC[4] __attribute__((aligned(4))) = {0x3D, 0xCC, 0xCC, 0xCD};
__declspec(section ".sdata2") u8 lbl_80368FC0[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FC4[4] __attribute__((aligned(4))) = {0x3F, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FC8[4] __attribute__((aligned(4))) = {0x43, 0x40, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FCC[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FD0[4] __attribute__((aligned(4))) = {0x42, 0x70, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FD4[4] __attribute__((aligned(4))) = {0x43, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FD8[4] __attribute__((aligned(4))) = {0x3C, 0x8E, 0xFA, 0x35};
__declspec(section ".sdata2") u8 lbl_80368FDC[4] __attribute__((aligned(4))) = {0xBF, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FE0[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FE8[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FF0[4] __attribute__((aligned(4))) = {0xBC, 0x75, 0xC2, 0x8F};
__declspec(section ".sdata2") u8 lbl_80368FF4[4] __attribute__((aligned(4))) = {0x3E, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FF8[4] __attribute__((aligned(4))) = {0x42, 0x48, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368FFC[4] __attribute__((aligned(4))) = {0xBF, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369000[4] __attribute__((aligned(4))) = {0x43, 0x7F, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369004[4] __attribute__((aligned(4))) = {0x40, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369008[4] __attribute__((aligned(4))) = {0x44, 0x7A, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036900C[4] __attribute__((aligned(4))) = {0x40, 0xA0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369010[4] __attribute__((aligned(4))) = {0x3E, 0x4C, 0xCC, 0xCD};
__declspec(section ".sdata2") u8 lbl_80369014[4] __attribute__((aligned(4))) = {0x42, 0x65, 0x2E, 0xE1};
__declspec(section ".sdata2") u8 lbl_80369018[4] __attribute__((aligned(4))) = {0xBE, 0x4C, 0xCC, 0xCD};
__declspec(section ".sdata2") u8 lbl_8036901C[4] __attribute__((aligned(4))) = {0x44, 0x77, 0x80, 0x00};
__declspec(section ".sdata2") u8 lbl_80369020[4] __attribute__((aligned(4))) = {0x42, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369024[4] __attribute__((aligned(4))) = {0x41, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369028[4] __attribute__((aligned(4))) = {0x41, 0x60, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036902C[4] __attribute__((aligned(4))) = {0x43, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369030[4] __attribute__((aligned(4))) = {0x42, 0xF0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369034[4] __attribute__((aligned(4))) = {0x42, 0x40, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369038[4] __attribute__((aligned(4))) = {0x44, 0x18, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036903C[4] __attribute__((aligned(4))) = {0x43, 0xE0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369040[4] __attribute__((aligned(4))) = {0x41, 0xC8, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369044[4] __attribute__((aligned(4))) = {0x40, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369048[4] __attribute__((aligned(4))) = {0x3F, 0xC0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036904C[4] __attribute__((aligned(4))) = {0x3E, 0xE6, 0x66, 0x66};
__declspec(section ".sdata2") u8 lbl_80369050[8] __attribute__((aligned(8))) = {0x3F, 0x0C, 0xCC, 0xCD, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369058[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_8036905C[4] __attribute__((aligned(4))) = {0x80, 0x80, 0x80, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369060[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369064[4] __attribute__((aligned(4))) = {0xFF, 0x20, 0x20, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369068[4] __attribute__((aligned(4))) = {0x20, 0xFF, 0x20, 0xFF};
__declspec(section ".sdata2") u8 lbl_8036906C[4] __attribute__((aligned(4))) = {0x20, 0x20, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369070[4] __attribute__((aligned(4))) = {0x80, 0x80, 0x20, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369074[4] __attribute__((aligned(4))) = {0x80, 0x20, 0x80, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369078[4] __attribute__((aligned(4))) = {0x80, 0x40, 0x20, 0xFF};
__declspec(section ".sdata2") u8 lbl_8036907C[4] __attribute__((aligned(4))) = {0x20, 0x80, 0x80, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369080[4] __attribute__((aligned(4))) = {0x80, 0x80, 0x80, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369084[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369088[4] __attribute__((aligned(4))) = {0x44, 0x48, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036908C[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
