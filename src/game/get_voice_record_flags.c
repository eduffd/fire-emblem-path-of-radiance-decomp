/*
  GetVoiceRecordFlags (.text 0x800AF704-0x800AF71C, 24B), carved out of
  game/monster_800AEB90.s. Reads the u16 flags word of record `id`
  (stride 0x13c) from the array the work-area pointer at lbl_80317338+0xf8
  addresses.
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u8 lbl_80317338[];

u16 GetVoiceRecordFlags(int id) {
    return *(u16*)(*(u32*)((char*)lbl_80317338 + 0xf8) + id * 0x13c);
}
