/* data_80368EC0.c - game .sdata2 band absorption: .sdata2 0x80368ED0-0x803699F0 (0xB20).
   Generated from src/game/data_80368EC0.s (the row-577 carve of the game auto band) + DOL bytes;
   layout reproduced with explicit pads (dt_sd1.c precedent). Carries the row-611/612
   lbl_80369090 dance-magic home: bytes 0x4330000080000000 at 0x80369090, own-address sda21
   reads only (14 readers, zero spanning refs), so no consumer repoint. Head
   0x80368EC0-0x80368ED0 (0.5f + pad + dance magic) carved to game/fn_8003816C.c (row 629). */

#pragma force_active on  // labels referenced from parked asm; mwld would dead-strip otherwise

typedef unsigned char u8;

__declspec(section ".sdata2") u8 lbl_80368ED0[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368ED4[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368ED8[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368EDC[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0x00};
__declspec(section ".sdata2") u8 lbl_80368EE0[4] __attribute__((aligned(4))) = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".sdata2") u8 lbl_80368EE4[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368EE8[4] __attribute__((aligned(4))) = {0xC0, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368EEC[4] __attribute__((aligned(4))) = {0x3C, 0x8E, 0xFA, 0x35};
__declspec(section ".sdata2") u8 lbl_80368EF0[4] __attribute__((aligned(4))) = {0x40, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368EF4[4] __attribute__((aligned(4))) = {0x40, 0xA0, 0x00, 0x00};
