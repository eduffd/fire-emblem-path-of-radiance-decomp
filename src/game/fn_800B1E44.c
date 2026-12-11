/*
  fn_800B1E44 (.text 0x800B1E44-0x800B1E98, 84B), carved out of
  game/monster_800B0AEC.s. Flag-clearing notify over the 0x14-stride
  record array at lbl_80317338+0xf4: when the u16 flag at rec+0 is set,
  tells fn_8024B714 about the id word at rec+0xc, then clears the flag.
  rec stays in a callee-saved register across the call.
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B714(u32);

void fn_800B1E44(s32 id) {
    u8* rec = (u8*)(*(u32*)(lbl_80317338 + 0xf4) + id * 0x14);

    if (*(u16*)rec != 0) {
        fn_8024B714(*(u32*)(rec + 0xc));
        *(u16*)rec = 0;
    }
}
