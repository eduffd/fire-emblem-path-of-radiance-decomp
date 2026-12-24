/* fn_801A1A90 (200B, .text 0x801A1A90-0x801A1B58) carved from
   game/monster_801A1960.s (the single-block residual fragment
   renamed to this claim). Table getter + lazy init in the
   801A2004_band.c idiom (ternary + static-inline initbits, the
   nine-store burst verbatim from fn_801A1B58.c), then the 0x37
   flag tail behind a second null guard: p[0x37] = arg0, re-read
   and if == 1 call CreateProcInstance(lbl_80296F68, p), else
   DestroyProcInstances(lbl_80296F68). Return 1. */

extern void* FindProcInstance(void*);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void DestroyProcInstances(void*);
extern unsigned char lbl_80296F90[];
extern unsigned char lbl_80296F68[];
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

int fn_801A1A90(int arg0) {
    unsigned char* p = FindProcInstance(lbl_80296F90);

    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    if (p != 0) {
        p[0x37] = arg0;
        if (p[0x37] == 1) {
            CreateProcInstance(lbl_80296F68, (int)p);
        } else {
            DestroyProcInstances(lbl_80296F68);
        }
    }
    return 1;
}