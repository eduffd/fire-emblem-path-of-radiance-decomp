/*
  fn_800B2494 (.text 0x800B2494-0x800B24D8, 68B), carved out of
  game/monster_800B1E98.s. Key-existence probe over the 16-byte-stride
  record table at lbl_80317338+0xf0: asks fn_8024B370 about the key word
  at rec+0 and returns whether the answer's low byte is nonzero (the
  branchless (y | -y) >> 31 form after the (u8) truncation).
*/

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B370(u32);

s32 fn_800B2494(s32 arg) {
    u32* tbl = *(u32**)(lbl_80317338 + 0xf0);

    return (u8)fn_8024B370(tbl[arg * 4]) != 0;
}