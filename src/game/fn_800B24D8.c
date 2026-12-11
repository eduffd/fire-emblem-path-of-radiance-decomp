/*
  fn_800B24D8 (.text 0x800B24D8-0x800B2584, 172B), carved out of
  game/monster_800B1E98.s. Clamped-volume notify over the 16-byte-stride
  record table at lbl_80317338+0xf0: with the key at rec+0 present
  ((u8)answer nonzero), clamps (u8)arg1 to 0x7F when above it, stores it
  as a word at rec+4, notifies fn_8024B4B0 with ((u8)rec+4, 0, key, 0),
  and - when the mode word at lbl_80317338+0x12c is set - notifies again
  with (0, 0, key, 0).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B370(u32);
extern void fn_8024B4B0(u32, u32, u32, u32);

void fn_800B24D8(s32 arg, s32 arg1) {
    u32* tbl = *(u32**)(lbl_80317338 + 0xf0);
    u32* rec = tbl + arg * 4;

    if ((u8)fn_8024B370(rec[0])) {
        if ((u8)arg1 > 0x7F) {
            arg1 = 0x7F;
        }
        rec[1] = (u8)arg1;
        fn_8024B4B0((u8)rec[1], 0, rec[0], 0);
        if (*(u16*)(lbl_80317338 + 0x12c) != 0) {
            fn_8024B4B0(0, 0, rec[0], 0);
        }
    }
}