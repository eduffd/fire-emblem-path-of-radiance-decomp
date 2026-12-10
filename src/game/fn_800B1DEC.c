/*
  fn_800B1DEC (.text 0x800B1DEC-0x800B1E44, 88B), carved out of
  game/monster_800B0AEC.s. Summed-arg notify over the 0x14-stride
  record array at lbl_80317338+0xf4: with the id word at rec+0xc valid
  (!= 0xFFFFFFFF), notifies fn_8024B6B4 with (x, 0x80, low16 of the u16
  at rec+0xa plus arg1).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B6B4(u32, u32, u32);

void fn_800B1DEC(s32 id, s32 arg1) {
    u8* rec = (u8*)(*(u32*)(lbl_80317338 + 0xf4) + id * 0x14);
    u32 x = *(u32*)(rec + 0xc);

    if (x != 0xFFFFFFFFu) {
        fn_8024B6B4(x, 0x80, ((*(u16*)(rec + 0xa)) + (u32)arg1) & 0xFFFFu);
    }
}
