/* fn_801A1B58 (156B, .text 0x801A1B58-0x801A1BF4) carved from
   game/monster_801A06EC.s. Table getter + lazy init in the
   801A2004_band.c idiom verbatim: p = FindProcInstance(lbl_80296F90),
   on null p = initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()))
   with the same nine-store burst (0x30=1, 0x31/0x32=0, 0x34=0,
   0x33=lbl_80330708[0xa0], 0x36=1, 0x3C=1, 0x37/0x38=0). Tail:
   fn_8004DC54(self != 0) - the branchless neg/or/srwi-31 setne -
   then return 1. */

extern void* FindProcInstance(void*);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void fn_8004DC54(int arg0);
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

int fn_801A1B58(void* arg0) {
    unsigned char* p = FindProcInstance(lbl_80296F90);

    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    fn_8004DC54(arg0 != 0);
    return 1;
}