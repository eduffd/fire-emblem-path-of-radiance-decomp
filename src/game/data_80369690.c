/* data_80369690.c - game .sdata2 band: .sdata2 0x80369688-0x803696C0 (0x38).
   Split out of game/data_80369478.c by the wave-12 lane w12-m80089680 so the
   parked pair band TU (game/80089980_band.c) can own its compiler-emitted
   4330000080000000 pool literal at the DOL copy lbl_80369688 (0x80369688,
   DECISIONS row 936 wall): data_80369478.c keeps .sdata2 0x80369478-0x80369688,
   the band TU claimed 0x80369688-0x80369690, this TU keeps every later constant
   at its unchanged address. Trimmed to end at 0x803696C0 by the wave-18 lane
   w18-m80089a28 three-way split around lbl_803696C0 (row 946 recipe, the carve
   executed end to end in rows 991/1003): the 8-byte double 4330000000000000 at
   lbl_803696C0 is now the game/80089A28_band.c TU-local pool literal home and
   0x803696C8-0x803699F0 moved to game/data_803696C8.c.

   Extended down to 0x80369688 by the wave-22 lane w22-m80089680: claiming a
   .sdata2 range that starts BELOW a code-range-start-inferior unit's pool home
   makes a .text+.sdata2 unit unorderable, and row 1033 measured the resulting
   dtk cycle for every unit whose .text starts below 0x80089980
   (80089680_band -> 800898E4_band -> 80089980_band -> data_80369690). Moving
   this bias double here, where it is a data-only owner with no .text claim,
   removes the mixed-unit role and that cycle class with it. 80089980_band.c's
   asm readers now name this definition across objects; the .sdata2 bytes and
   every DOL word are unchanged. */

#pragma force_active on  // labels referenced from asm; mwld would dead-strip otherwise

typedef unsigned char u8;

__declspec(section ".sdata2") u8 lbl_80369688[8] __attribute__((aligned(8))) = {
    0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369690[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369694[4] __attribute__((aligned(4))) = {0x43, 0xF0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369698[4] __attribute__((aligned(4))) = {0x44, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036969C[4] __attribute__((aligned(4))) = {0xC4, 0x7A, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696A0[4] __attribute__((aligned(4))) = {0x41, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696A4[4] __attribute__((aligned(4))) = {0x3C, 0x23, 0xD7, 0x0A};
__declspec(section ".sdata2") u8 lbl_803696A8[4] __attribute__((aligned(4))) = {0x43, 0x7F, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696AC[4] __attribute__((aligned(4))) = {0x42, 0xFE, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696B0[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696B4[4] __attribute__((aligned(4))) = {0x44, 0x18, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696B8[4] __attribute__((aligned(4))) = {0x43, 0xE0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803696BC[4] __attribute__((aligned(4))) = {0x43, 0x7F, 0xFD, 0x71};
