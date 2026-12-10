/*
  fn_800B1C54 (.text 0x800B1C54-0x800B1CB0, 92B), carved out of
  game/monster_800B0AEC.s. Halfword-field setter + notify over the
  0x14-stride record array at lbl_80317338+0xf4: stores (u8)arg1 as a
  u16 at rec+6, then - when the id word at rec+0xc differs from
  0xFFFFFFFF - notifies fn_8024B654 with (x, 0xA, arg1). The store can
  alias the global base word, so the x load re-reads it.
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B654(u32, u32, u32);

void fn_800B1C54(s32 id, s32 arg1) {
    u32 x;

    *(u16*)((u8*)(*(u32*)(lbl_80317338 + 0xf4)) + id * 0x14 + 6) = (u8)arg1;
    x = *(u32*)((u8*)(*(u32*)(lbl_80317338 + 0xf4)) + id * 0x14 + 0xc);
    if (x != 0xFFFFFFFFu) {
        fn_8024B654(x, 0xA, (u32)arg1);
    }
}
