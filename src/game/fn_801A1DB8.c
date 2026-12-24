/* fn_801A1DB8 (180B, .text 0x801A1DB8-0x801A1E6C) carved from
   game/monster_801A1D04.s. Twin of fn_801A1D04 (same lazy-init
   idiom + nine-store initbits burst), different 0x34 halfword
   tail: clear the low nibble (&= 0xFFF0, the rlwinm 16..27 mask),
   then re-read and OR in arg0's low nibble (the clrlwi 28 mask
   0x0F). Return value 1 hoisted by the scheduler ahead of the
   tail. */

extern void* FindProcInstance(void*);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern unsigned char lbl_80296F90[];
extern unsigned char lbl_80330708[0x578];

static inline unsigned char* initbits(unsigned char* q) {
    q[0x30] = 1;
    q[0x31] = 0;
    q[0x32] = 0;
    *(unsigned short*)(q + 0x34) = 0;
    q[0x33] = lbl_80330708[0xa0];
    q[0x36] = 1;
    *(unsigned int*)(q + 0x3c) = 1;
    q[0x37] = 0;
    q[0x38] = 0;
    return q;
}

int fn_801A1DB8(int arg0) {
    unsigned char* p = FindProcInstance(lbl_80296F90);

    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    *(unsigned short*)(p + 0x34) &= 0xFFF0;
    *(unsigned short*)(p + 0x34) |= arg0 & 0xF;
    return 1;
}