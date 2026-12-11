/*
  fn_800B1B80 (.text 0x800B1B80-0x800B1BFC, 124B), carved out of
  game/monster_800B0AEC.s. Volume notify over the 0x14-stride record
  array at lbl_80317338+0xf4: with the id word at rec+0xc valid
  (!= 0xFFFFFFFF), tells fn_8024B828 about the short volume in arg1 -
  (x, 0, 0) when the short is 0 or >= 16000, (x, 1, short) when
  0 < short < 16000.
*/

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern void fn_8024B828(u32, s32, u32);

void fn_800B1B80(s32 id, s32 arg1) {
    u8* rec = (u8*)(*(u32*)(lbl_80317338 + 0xf4) + id * 0x14);
    u32 x = *(u32*)(rec + 0xc);

    if (x == 0xFFFFFFFFu) {
        return;
    }
    if ((short)arg1 == 0) {
        fn_8024B828(x, 0, 0);
    } else if ((short)arg1 >= 16000) {
        fn_8024B828(x, 0, 0);
    } else {
        fn_8024B828(x, 1, (u32)(short)arg1);
    }
}
