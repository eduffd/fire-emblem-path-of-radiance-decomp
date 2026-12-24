/* fn_801A1D04 (180B, .text 0x801A1D04-0x801A1DB8) carved from
   game/monster_801A1D04.s. Table getter + lazy init in the
   801A2004_band.c idiom (ternary + static-inline initbits, the
   nine-store burst verbatim from fn_801A1B58.c), then the 0x34
   halfword flag: arg0 != 0 sets bit 8 (|= 0x100), arg0 == 0
   clears it (the rlwinm 24..22 mask = value-bit-8 clear, &=
   0xFEFF). Return 1. */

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

int fn_801A1D04(int arg0) {
    unsigned char* p = FindProcInstance(lbl_80296F90);

    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    if (arg0 != 0) {
        *(unsigned short*)(p + 0x34) |= 0x100;
    } else {
        *(unsigned short*)(p + 0x34) &= ~0x100;
    }
    return 1;
}