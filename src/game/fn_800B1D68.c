/*
  fn_800B1D68 (.text 0x800B1D68-0x800B1DEC, 132B), carved out of
  game/monster_800B0AEC.s. Halfword-field setter + double notify over
  the 0x14-stride record array at lbl_80317338+0xf4: with the id word
  at rec+0xc valid (!= 0xFFFFFFFF), stores (u8)arg1 as a u16 at rec+4
  and notifies fn_8024B654 with (x, 7, arg1); when the mode word at
  lbl_80317338+0x12c is set it notifies again with (x, 7, 0). x stays
  in a callee-saved register across the first call.
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B654(u32, u32, u32);

void fn_800B1D68(s32 id, s32 arg1) {
    u8* rec = (u8*)(*(u32*)(lbl_80317338 + 0xf4) + id * 0x14);
    u32 x = *(u32*)(rec + 0xc);

    if (x != 0xFFFFFFFFu) {
        *(u16*)(rec + 4) = (u8)arg1;
        fn_8024B654(x, 7, (u32)arg1);
        if (*(u16*)(lbl_80317338 + 0x12c) != 0) {
            fn_8024B654(x, 7, 0);
        }
    }
}
