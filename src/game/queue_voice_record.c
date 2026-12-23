/*
  QueueVoiceRecord (.text 0x800AF71C-0x800AF7F0, 212B), carved out of
  game/monster_800AEB90.s. Marks record `id` queued (stores the key at
  +0x1c), bumps the work-area pending count under a one-entry interrupt
  guard, and notifies fn_8024D3C4 for the record's main (+0x50) and, when
  the mode word at +0x1e is 2, secondary (+0xd8) voices; restoring
  interrupts when the count wraps back to zero.
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void fn_8024D3C4(u32, u16);

void QueueVoiceRecord(s32 id, s32 value) {
    u8* work = lbl_80317338;
    u8* rec = (u8*)(*(u32*)(work + 0xf8) + id * 0x13c);
    u16 count;

    if (*(u16*)(rec + 0) == 0) {
        return;
    }
    *(u16*)(rec + 0x1c) = (u16)value;
    if (!(*(u16*)(rec + 0) & 0x8)) {
        return;
    }
    if (*(u16*)(work + 0x124) == 0) {
        *(u32*)((char*)lbl_80317338 + 0x128) = OSDisableInterrupts();
    }
    (*(u16*)(work + 0x124))++;
    fn_8024D3C4(*(u32*)(rec + 0x50), *(u16*)(rec + 0x1c));
    if (*(u16*)(rec + 0x1e) == 2) {
        fn_8024D3C4(*(u32*)(rec + 0xd8), *(u16*)(rec + 0x1c));
    }
    count = *(u16*)(work + 0x124);
    if (count != 0) {
        count--;
        *(u16*)(work + 0x124) = count;
        if (count == 0) {
            OSRestoreInterrupts(*(u32*)((char*)lbl_80317338 + 0x128));
        }
    }
}
