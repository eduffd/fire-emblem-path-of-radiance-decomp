/* data_803693D0.c - game .sdata2 band tail: .sdata2 0x803693D0-0x80369478 (0xA8).
   Split out of game/data_80369098.c by the wave-5 conversion lane c5e4r
   (row-722 three-way recipe again): the 8B lbl_803693C8 dance-magic home moves
   to game/fn_8007C968.c, whose compiler-emitted pool literal lands exactly
   there; this TU keeps every later constant at its unchanged address. The
   external lbl_803693C8 readers repoint to lbl_803693C0@sda21+8 (row-731).
   Wave-7 lane c5e4r3: trimmed to 0x80369478; the tail band moved to
   game/data_80369478.c; lbl_80369470 (the monster_8007C5E4-family dance magic,
   55 external readers repointed to lbl_80369468@sda21+8) moves to the
   monster_8007D7F8 band TU next. */

#pragma force_active on  // labels referenced from asm; mwld would dead-strip otherwise

typedef unsigned char u8;


typedef unsigned char u8;

__declspec(section ".sdata2") u8 lbl_803693D0[4] __attribute__((aligned(4))) = {0x3D, 0xCC, 0xCC, 0xCD};
__declspec(section ".sdata2") u8 lbl_803693D4[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693D8[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693DC[4] __attribute__((aligned(4))) = {0x43, 0xC8, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693E0[4] __attribute__((aligned(4))) = {0x43, 0x48, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693E4[4] __attribute__((aligned(4))) = {0x3F, 0x2A, 0xAA, 0xAB};
__declspec(section ".sdata2") u8 lbl_803693E8[4] __attribute__((aligned(4))) = {0x43, 0xFA, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693EC[4] __attribute__((aligned(4))) = {0x43, 0x7F, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693F0[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_803693F8[8] __attribute__((aligned(8))) = {0x42, 0xA4, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369400[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369404[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369408[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_8036940C[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369410[4] __attribute__((aligned(4))) = {0x00, 0x5A, 0x5A, 0x80};
__declspec(section ".sdata2") u8 lbl_80369414[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0xFF};
__declspec(section ".sdata2") u8 lbl_80369418[4] __attribute__((aligned(4))) = {0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036941C[4] __attribute__((aligned(4))) = {0x43, 0xC3, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369420[4] __attribute__((aligned(4))) = {0x44, 0x18, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369424[4] __attribute__((aligned(4))) = {0x43, 0xD2, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369428[4] __attribute__((aligned(4))) = {0x43, 0xE1, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036942C[4] __attribute__((aligned(4))) = {0xBF, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369430[4] __attribute__((aligned(4))) = {0x3F, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369434[4] __attribute__((aligned(4))) = {0x41, 0x90, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369438[4] __attribute__((aligned(4))) = {0x41, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036943C[4] __attribute__((aligned(4))) = {0x40, 0x80, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369440[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369448[4] __attribute__((aligned(4))) = {0x43, 0x0C, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036944C[4] __attribute__((aligned(4))) = {0x42, 0x20, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369450[4] __attribute__((aligned(4))) = {0x40, 0xE0, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369454[4] __attribute__((aligned(4))) = {0x43, 0x6F, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369458[4] __attribute__((aligned(4))) = {0x43, 0x0B, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036945C[4] __attribute__((aligned(4))) = {0xC2, 0x70, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369460[4] __attribute__((aligned(4))) = {0x42, 0x1C, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369464[4] __attribute__((aligned(4))) = {0x42, 0x00, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369468[4] __attribute__((aligned(4))) = {0x41, 0xF8, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_8036946C[4] __attribute__((aligned(4))) = {0x43, 0x7F, 0x00, 0x00};
__declspec(section ".sdata2") u8 lbl_80369470[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};
