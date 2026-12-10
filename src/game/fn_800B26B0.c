/*
  fn_800B26B0 (.text 0x800B26B0-0x800B27BC, 268B), carved out of
  game/monster_800B1E98.s. Slot rebind over the 16-byte-stride record
  table at lbl_80317338+0xf0: with the key at rec+0 exactly 1, frees it
  with fn_8024B3A0; resets rec+4 to 0x7F; walks the node list headed at
  lbl_80317338+0xec comparing the u16 at node+2 against (u8)arg1; on a
  hit stores the node at rec+8, writes bits 16-23 and 8-15 of arg1 into
  the u16 fields at node+4 and node+6, sets rec+0xc to -1, rebinds rec+0
  through fn_80259584 on the node's (u16, u16, word) fields plus two
  zero args, then notifies fn_8024B4B0, fn_8024B420 and fn_8024B458
  around the new key. The walk is a for(;;) whose NULL branch zeroes
  node explicitly - the DOL's top-tested shape with the li r5, 0 exit
  comes from that zeroing, and an explicit y keeps y in r4 / base in r3
  / node in r5 across the walk.
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern s32 fn_8024B370(u32);
extern void fn_8024B3A0(u32);
extern s32 fn_80259584(u32, u32, u32, u32, u32);
extern void fn_8024B4B0(u32, u32, u32, u32);
extern void fn_8024B420(u32);
extern void fn_8024B458(u32, u32, u32);

void fn_800B26B0(s32 arg, s32 arg1) {
    u32* tbl;
    u32* rec;
    u32 y;
    u8* node;

    tbl = *(u32**)(lbl_80317338 + 0xf0);
    rec = tbl + arg * 4;
    if ((u8)fn_8024B370(rec[0]) == 1) {
        fn_8024B3A0(rec[0]);
    }
    rec[1] = 0x7F;
    y = (u8)arg1;
    node = *(u8**)(lbl_80317338 + 0xec);
    for (;;) {
        if (node == 0) {
            node = 0;
            break;
        }
        if (*(u16*)(node + 2) == y) {
            break;
        }
        node = *(u8**)(node + 0xc);
    }
    if (node != 0) {
        rec[2] = (u32)node;
        *(u16*)(node + 4) = (arg1 >> 16) & 0xFF;
        *(u16*)(node + 6) = (arg1 >> 8) & 0xFF;
        rec[3] = 0xFFFFFFFFu;
        rec[0] = (u32)fn_80259584(*(u16*)(node + 4), *(u16*)(node + 6),
                                  *(u32*)(node + 8), 0, 0);
        fn_8024B4B0((u8)rec[1], 0, rec[0], 0);
        fn_8024B420(rec[0]);
        fn_8024B458(rec[0], rec[3], 0);
    }
}