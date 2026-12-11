/*
  fn_800B2584 (.text 0x800B2584-0x800B25EC, 104B), carved out of
  game/monster_800B1E98.s. Key-present notify over the 16-byte-stride
  record table at lbl_80317338+0xf0: with the key at rec+0 present
  ((u8)answer nonzero), notifies fn_8024B4B0 with (0, the u16 word at
  lbl_80317338+0x122, key, 2).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B370(u32);
extern void fn_8024B4B0(u32, u32, u32, u32);

void fn_800B2584(s32 arg) {
    u32* tbl = *(u32**)(lbl_80317338 + 0xf0);

    if ((u8)fn_8024B370(tbl[arg * 4])) {
        fn_8024B4B0(0, *(u16*)(lbl_80317338 + 0x122), tbl[arg * 4], 2);
    }
}