/* fn_801AB004 (852B, .text 0x801AB004-0x801AB358) carved from
   game/monster_801AADA4.s. Bitfield pack of the self bytes/flags into
   the lbl_80330708+0x9c..0xa5 state block: 6 inserts + 3 byte copies +
   15 inverted-flag conditionals (if/else 0/1 stores; li r5 constant in
   every arm while self is live in r3). Void signature: the tail arm's
   li r3 is just the store value in the self register (dead after the
   last lhz) - the DOL's r3-at-blr is incidental, the caller ignores it.
   Char bitfields pack MSB-first: declaration order within a byte runs
   high-to-low. */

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

void fn_801AB004(void* self) {
    struct G* g = (struct G*)lbl_80330708;

    g->q9c67 = *(unsigned char*)((char*)self + 0x5e);
    if (*(unsigned short*)((char*)self + 0x5c) & 0x4000) {
        g->q9f4 = 0;
    } else {
        g->q9f4 = 1;
    }
    g->q9c5 = *(unsigned char*)((char*)self + 0x5f);
    g->q9c34 = *(unsigned char*)((char*)self + 0x60);
    g->bA0 = *(unsigned char*)((char*)self + 0x61);
    if (*(unsigned short*)((char*)self + 0x5c) & 0x1) {
        g->q9c2 = 0;
    } else {
        g->q9c2 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x2) {
        g->q9c1 = 0;
    } else {
        g->q9c1 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x4) {
        g->q9c0 = 0;
    } else {
        g->q9c0 = 1;
    }
    g->q9d67 = *(unsigned char*)((char*)self + 0x62);
    if (*(unsigned short*)((char*)self + 0x5c) & 0x8) {
        g->q9d5 = 0;
    } else {
        g->q9d5 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x10) {
        g->q9d4 = 0;
    } else {
        g->q9d4 = 1;
    }
    g->q9d23 = *(unsigned char*)((char*)self + 0x63);
    if (*(unsigned short*)((char*)self + 0x5c) & 0x20) {
        g->q9d1 = 0;
    } else {
        g->q9d1 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x40) {
        g->q9d0 = 0;
    } else {
        g->q9d0 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x80) {
        g->q9e7 = 0;
    } else {
        g->q9e7 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x100) {
        g->q9e6 = 0;
    } else {
        g->q9e6 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x200) {
        g->q9e5 = 0;
    } else {
        g->q9e5 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x400) {
        g->q9e4 = 0;
    } else {
        g->q9e4 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x2000) {
        g->q9f5 = 0;
    } else {
        g->q9f5 = 1;
    }
    g->q9e23 = *(unsigned char*)((char*)self + 0x66);
    g->bA4 = *(unsigned char*)((char*)self + 0x67);
    g->bA5 = *(unsigned char*)((char*)self + 0x68);
    if (*(unsigned short*)((char*)self + 0x5c) & 0x800) {
        g->q9e1 = 0;
    } else {
        g->q9e1 = 1;
    }
    if (*(unsigned short*)((char*)self + 0x5c) & 0x1000) {
        g->q9e0 = 0;
        return;
    }
    g->q9e0 = 1;
    return;
}