/* fn_8012767C (132B, .text 0x8012767C-0x80127700) carved from
   game/monster_801275BC.s. Pair-flag leave with UpdatePadActorInput (which sets
   0x20 / clears 0x80): clears lbl_80367110 value-bit 0x20 via the rlwinm
   wrap mask MB=27/ME=25, then sets 0x80 via ori — two register-forwarded
   RMWs on the same global with no reload between them (row-1912
   store-forwarding). Then the eight-fold lbl_80367240 store burst: one
   lwz before every store (no CSE across the stores), word fields
   0x8/0x4/0xC/0x10 in DOL order, then the nested lwz-0 deref for the six
   byte stores at 0x2..0x7. No calls: bare blr, no frame. */

extern int lbl_80367110;
extern void* lbl_80367240;

void fn_8012767C(void) {
    lbl_80367110 &= ~0x20;
    lbl_80367110 |= 0x80;
    *(int*)((char*)lbl_80367240 + 0x8) = 0;
    *(int*)((char*)lbl_80367240 + 0x4) = 0;
    *(int*)((char*)lbl_80367240 + 0xc) = 0;
    *(int*)((char*)lbl_80367240 + 0x10) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x2) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x3) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x4) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x5) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x6) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x7) = 0;
}