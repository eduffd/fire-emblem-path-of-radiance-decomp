/*
  fn_800B25EC (.text 0x800B25EC-0x800B2648, 92B), carved out of
  game/monster_800B1E98.s. Key-present destroy over the 16-byte-stride
  record table at lbl_80317338+0xf0: with the key at rec+0 present
  ((u8)answer nonzero), frees it with fn_8024B3A0 and writes the
  0xFFFFFFFF sentinel word back into the slot.
*/

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B370(u32);
extern void fn_8024B3A0(u32);

void fn_800B25EC(s32 arg) {
    u32* tbl = *(u32**)(lbl_80317338 + 0xf0);

    if ((u8)fn_8024B370(tbl[arg * 4])) {
        fn_8024B3A0(tbl[arg * 4]);
        tbl[arg * 4] = 0xFFFFFFFFu;
    }
}