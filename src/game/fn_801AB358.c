/* fn_801AB358 (492B, .text 0x801AB358-0x801AB544) carved from
   game/monster_801AADA4.s. Mirror unpack of fn_801AB004: flags cleared
   first, 6 field reads + 3 byte copies + 15 inverted-bit guards (or-in
   the mask when the global bit is clear), final q9e1 clear. The 0x801AB454
   guard reads q9d0 (0x9d bit 0) per main.dol - the sliced listing's 0x9e
   there is a one-word transcription error. Char bitfields pack MSB-first:
   declaration order within a byte runs high-to-low. */

struct G {
    unsigned char pad0[0x9c];
    unsigned char q9c67 : 2;
    unsigned char q9c5 : 1;
    unsigned char q9c34 : 2;
    unsigned char q9c2 : 1;
    unsigned char q9c1 : 1;
    unsigned char q9c0 : 1;
    unsigned char q9d67 : 2;
    unsigned char q9d5 : 1;
    unsigned char q9d4 : 1;
    unsigned char q9d23 : 2;
    unsigned char q9d1 : 1;
    unsigned char q9d0 : 1;
    unsigned char q9e7 : 1;
    unsigned char q9e6 : 1;
    unsigned char q9e5 : 1;
    unsigned char q9e4 : 1;
    unsigned char q9e23 : 2;
    unsigned char q9e1 : 1;
    unsigned char q9e0 : 1;
    unsigned char q9f67 : 2;
    unsigned char q9f5 : 1;
    unsigned char q9f4 : 1;
    unsigned char q9f03 : 4;
    unsigned char bA0;
    unsigned char pad1[3];
    unsigned char bA4;
    unsigned char bA5;
};

extern unsigned char lbl_80330708[0x578];

void fn_801AB358(void* self) {
    struct G* g = (struct G*)lbl_80330708;

    *(unsigned short*)((char*)self + 0x5c) = 0;
    *(unsigned char*)((char*)self + 0x5e) = g->q9c67;
    if (!g->q9f4) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x4000;
    }
    *(unsigned char*)((char*)self + 0x5f) = g->q9c5;
    *(unsigned char*)((char*)self + 0x60) = g->q9c34;
    *(unsigned char*)((char*)self + 0x61) = g->bA0;
    if (!g->q9c2) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x1;
    }
    if (!g->q9c1) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x2;
    }
    if (!g->q9c0) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x4;
    }
    *(unsigned char*)((char*)self + 0x62) = g->q9d67;
    if (!g->q9d5) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x8;
    }
    if (!g->q9d4) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x10;
    }
    *(unsigned char*)((char*)self + 0x63) = g->q9d23;
    if (!g->q9d1) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x20;
    }
    if (!g->q9d0) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x40;
    }
    if (!g->q9e7) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x80;
    }
    if (!g->q9e6) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x100;
    }
    if (!g->q9e5) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x200;
    }
    if (!g->q9e4) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x400;
    }
    if (!g->q9f5) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x2000;
    }
    *(unsigned char*)((char*)self + 0x66) = g->q9e23;
    *(unsigned char*)((char*)self + 0x67) = g->bA4;
    *(unsigned char*)((char*)self + 0x68) = g->bA5;
    if (!g->q9e1) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x800;
    }
    if (!g->q9e0) {
        *(unsigned short*)((char*)self + 0x5c) |= 0x1000;
    }
    g->q9e1 = 0;
}