/* data_80368DB8.c - game .sdata2 band fragment: .sdata2 0x80368db8-0x80368dd0 (0x18).
   Fragment of game/data_80368C88.c after dance-home excisions (rows 1100/1455 carve campaign:
   magic words granted to their sole dance converters as placeholder homes). */

#pragma force_active on  // labels referenced from parked asm; mwld would dead-strip otherwise

typedef unsigned char u8;


__declspec(section ".sdata2") u8 lbl_80368DB8[4] __attribute__((aligned(8))) = {0x40, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368DBC[4] __attribute__((aligned(4))) = {0x3F, 0x40, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368DC0[4] __attribute__((aligned(8))) = {0x42, 0xC8, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80368DC4[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x02};
__declspec(section ".sdata2") u8 lbl_80368DC8[1] __attribute__((aligned(8))) = {0x00};
/* lbl_80368DC9 (7 bytes at the odd offset 0x80368DC9) cannot be one object:
   mwcc gives bare arrays and structs a minimum 4-alignment in .sdata2 and
   rejects aligned(1)/packed/declspec(align(1)). Scalar u8 objects keep
   natural alignment 1 (dt_sbss.c precedent), so the 7 bytes are a chain of
   scalar u8s; the six pad names are invented, the label itself is real. */
__declspec(section ".sdata2") u8 lbl_80368DC9 = 0x01;
__declspec(section ".sdata2") u8 gap_80368DCA = 0x02;
__declspec(section ".sdata2") u8 gap_80368DCB = 0x03;
/* the DCC-DCF zero tail cannot be scalars: mwcc demotes zero-initialized
   scalars to NOBITS .sbss2 (+4 bss, +4 align pad) while zero ARRAYS stay in
   .sdata2 (data_80368EC0.c precedent). DCC is 4-aligned, so the four zero
   bytes fuse into one gap array. */
__declspec(section ".sdata2") u8 gap_80368DCC[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
