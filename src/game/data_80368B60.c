/* data_80368B60.c - game .sdata2 band absorption: .sdata2 0x80368B60-0x80368C80 (0x120).
   The band ran to 0x80368EA8 (0x348); its tail 0x80368C88-0x80368EA8 (0x220) now lives
   in game/data_80368C88.c, and the 8-byte dance-magic object lbl_80368C80 is granted to
   game/fn_80015DEC.c (mwcc's own pool literal lands on it; rows 282/599/1100/1455). */
#pragma force_active on  // labels referenced from parked asm; mwld would dead-strip otherwise

typedef unsigned char u8;

__declspec(section ".sdata2") u8 lbl_80368B60[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B68[4] __attribute__((aligned(8))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B6C[4] __attribute__((aligned(4))) = {0x40, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B70[4] __attribute__((aligned(8))) = {0x40, 0x49, 0x0F, 0xDB};
__declspec(section ".sdata2") u8 lbl_80368B74[4] __attribute__((aligned(4))) = {0x41, 0x70, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B78[4] __attribute__((aligned(8))) = {0x42, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B7C[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B80[4] __attribute__((aligned(8))) = {0x3F, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B84[4] __attribute__((aligned(4))) = {0x3F, 0xC9, 0x0F, 0xDB};
__declspec(section ".sdata2") u8 lbl_80368B88[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B90[4] __attribute__((aligned(8))) = {0x43, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B94[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B98[4] __attribute__((aligned(8))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368B9C[4] __attribute__((aligned(4))) = {0x3C, 0x8E, 0xFA, 0x35};
__declspec(section ".sdata2") u8 lbl_80368BA0[4] __attribute__((aligned(8))) = {0x44, 0xFA, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BA4[4] __attribute__((aligned(4))) = {0x44, 0xFA, 0x20, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BA8[4] __attribute__((aligned(8))) = {0x44, 0x7A, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BAC[4] __attribute__((aligned(4))) = {0x43, 0xF0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BB0[4] __attribute__((aligned(8))) = {0x44, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BB4[4] __attribute__((aligned(4))) = {0xC4, 0x7A, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BB8[4] __attribute__((aligned(8))) = {0x3F, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 gap_80368BBC[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BC0[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BC8[4] __attribute__((aligned(8))) = {0xC0, 0xFF, 0xC0, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368BCC[4] __attribute__((aligned(4))) = {0x41, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BD0[4] __attribute__((aligned(8))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BD4[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BD8[4] __attribute__((aligned(8))) = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368BDC[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BE0[4] __attribute__((aligned(8))) = {0x3C, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BE4[4] __attribute__((aligned(4))) = {0x3D, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BE8[4] __attribute__((aligned(8))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BEC[4] __attribute__((aligned(4))) = {0x3B, 0x80, 0x80, 0x81};
__declspec(section ".sdata2") u8 lbl_80368BF0[4] __attribute__((aligned(8))) = {0x3F, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BF4[4] __attribute__((aligned(4))) = {0x41, 0xC0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368BF8[4] __attribute__((aligned(8))) = {0x3B, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 gap_80368BFC[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C00[8] __attribute__((aligned(8))) = {0x3F, 0xE9, 0x21, 0xFB, 0x60, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C08[8] __attribute__((aligned(8))) = {0x40, 0x02, 0xD9, 0x7C, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C10[8] __attribute__((aligned(8))) = {0x40, 0x0F, 0x6A, 0x7A, 0x40, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C18[8] __attribute__((aligned(8))) = {0x40, 0x15, 0xFD, 0xBC, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C20[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C28[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C30[4] __attribute__((aligned(8))) = {0x40, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 gap_80368C34[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C38[8] __attribute__((aligned(8))) = {0x40, 0x24, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C40[8] __attribute__((aligned(8))) = {0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C48[4] __attribute__((aligned(8))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368C4C[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C50[4] __attribute__((aligned(8))) = {0x43, 0xE0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C54[4] __attribute__((aligned(4))) = {0x44, 0x18, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C58[4] __attribute__((aligned(8))) = {0xC2, 0xC8, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C5C[4] __attribute__((aligned(4))) = {0x3F, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C60[4] __attribute__((aligned(8))) = {0x41, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C64[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C68[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368C70[4] __attribute__((aligned(8))) = {0x3F, 0x7D, 0x70, 0xA4};
__declspec(section ".sdata2") u8 lbl_80368C74[4] __attribute__((aligned(4))) = {0x3C, 0x23, 0xD7, 0x0A};
__declspec(section ".sdata2") u8 lbl_80368C78[4] __attribute__((aligned(8))) = {0x3F, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 gap_80368C7C[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
