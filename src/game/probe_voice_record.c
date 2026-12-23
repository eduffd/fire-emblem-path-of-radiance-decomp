/*
  ProbeVoiceRecord (.text 0x800B1B24-0x800B1B80, 92B), carved out of
  game/monster_800B0AEC.s. Record probe over the 0x14-stride record
  array at lbl_80317338+0xf4: when the u16 flag at rec+0 is set, asks
  fn_8024B7DC about the id word at rec+0xc and returns whether the
  answer differs from -1 (the branchless ~y|y+1 >> 31 form).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B7DC(u32);

s32 ProbeVoiceRecord(s32 id) {
    u8* rec = (u8*)(*(u32*)(lbl_80317338 + 0xf4) + id * 0x14);

    if (*(u16*)rec == 0) {
        return 0;
    }
    return fn_8024B7DC(*(u32*)(rec + 0xc)) != -1;
}
