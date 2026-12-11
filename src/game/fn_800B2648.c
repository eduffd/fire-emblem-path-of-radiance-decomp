/*
  fn_800B2648 (.text 0x800B2648-0x800B26B0, 104B), carved out of
  game/monster_800B1E98.s. Key-present release + volume notify over the
  16-byte-stride record table at lbl_80317338+0xf0: with the key at
  rec+0 present ((u8)answer nonzero), releases it with fn_8024B420, then
  notifies fn_8024B4B0 with ((u8)rec+4, 0, key, 0).
*/

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B370(u32);
extern void fn_8024B420(u32);
extern void fn_8024B4B0(u32, u32, u32, u32);

void fn_800B2648(s32 arg) {
    u32* tbl = *(u32**)(lbl_80317338 + 0xf0);
    u32* rec = tbl + arg * 4;

    if ((u8)fn_8024B370(rec[0])) {
        fn_8024B420(rec[0]);
        fn_8024B4B0((u8)rec[1], 0, rec[0], 0);
    }
}