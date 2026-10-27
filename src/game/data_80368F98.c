/* data_80368F98.c - game .sdata2 band tail: .sdata2 0x80368F98-0x80369090 (0xF8).
   dataB of the wave-35 pool-home two-way re-split, truncated at the 9090 home at
   harvest: the 0x80369098-0x803699F0 tail stays with game/data_80369098.c (landed by
   the wave-36 lane 9090) and fn_80053F68.c owns the 9090 home 8B. Layout and pads
   inherited from data_80368F00.c. */

#pragma force_active on  // labels referenced from asm; mwld would dead-strip otherwise

typedef unsigned char u8;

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
