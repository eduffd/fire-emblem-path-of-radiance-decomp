/* data_80369C90.c - game .sdata2 band fragment: .sdata2 0x80369c90-0x80369cb8 (0x28).
   Fragment of game/data_803699F8.c after dance-home excisions (rows 1100/1455 carve campaign:
   magic words granted to their sole dance converters as placeholder homes). */

#pragma force_active on  // labels referenced from parked asm; mwld would dead-strip otherwise

typedef unsigned char u8;

extern unsigned char lbl_8026E3C0[], lbl_8026E3D0[];
extern void fn_800B47A0(void);
extern void fn_800B47C0(void);

__declspec(section ".sdata2") u8 lbl_80369C90[4] __attribute__((aligned(4))) = {0xC3, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369C94[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369C98[4] __attribute__((aligned(4))) = {0xC2, 0xA0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369C9C[4] __attribute__((aligned(4))) = {0x44, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369CA0[4] __attribute__((aligned(4))) = {0x43, 0x70, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369CA4[4] __attribute__((aligned(4))) = {0x43, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") void (*lbl_80369CA8)(void) = fn_800B47C0;
__declspec(section ".sdata2") void (*lbl_80369CAC)(void) = fn_800B47A0;
__declspec(section ".sdata2") u8 lbl_80369CB0[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369CB4[4] __attribute__((aligned(4))) = {0x42, 0x7C, 0x00, 0x00};
