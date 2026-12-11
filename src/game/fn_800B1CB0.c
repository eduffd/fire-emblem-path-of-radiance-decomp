/*
  fn_800B1CB0 (.text 0x800B1CB0-0x800B1D0C, 92B), carved out of
  game/monster_800B0AEC.s. Clamped-arg notify over the 0x14-stride record
  array at lbl_80317338+0xf4: with the id word at rec+0xc valid
  (!= 0xFFFFFFFF), clamps (u8)arg1 to 0x7F when above it and notifies
  fn_8024B654 with (x, 0x5D, arg1).
*/

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B654(u32, u32, u32);

void fn_800B1CB0(s32 id, s32 arg1) {
    u8* rec = (u8*)(*(u32*)(lbl_80317338 + 0xf4) + id * 0x14);
    u32 x = *(u32*)(rec + 0xc);

    if (x != 0xFFFFFFFFu) {
        if ((u8)arg1 > 0x7F) {
            arg1 = 0x7F;
        }
        fn_8024B654(x, 0x5D, (u32)arg1);
    }
}
