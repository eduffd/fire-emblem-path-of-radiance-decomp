/* data_80368F00.c - game .sdata2 band: .sdata2 0x80368F10-0x80368F98 (0x88).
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
   there), the tail to game/data_80369098.c. Wave-35 F90 lane (rows 728-729): the
   band was cut again at 0x80368F98 - this TU now ends at the lbl_80368F90 dance-magic
   home (kept, still read by no one after the A224 repoint) and the band up to the
   9090 home moved to game/data_80368F98.c. */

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
