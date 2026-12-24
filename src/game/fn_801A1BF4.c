/* fn_801A1BF4 (212B, .text 0x801A1BF4-0x801A1CC8) carved from
   game/monster_801A1BF4.s (the single-block residual fragment
   renamed to this claim). Clamps arg0 to 100 by modifying the
   parameter itself (the reassignment forces the early mr r31,r3
   materialization the DOL compares from - a separate int v folds
   the clamp to cmpwi r3 and hoists it above the prologue stores,
   4 words off), then branches on sign (cmpwi 0 + bge): arg0 < 0 ->
   p = FindProcInstance(lbl_80296F90), if p != 0 then
   lbl_80330708[0xa0] = p[0x33] and the tail store is skipped;
   arg0 >= 0 -> p = FindProcInstance(lbl_80296F90), if p == 0 the
   initbits nine-store burst (verbatim fn_801A1B58.c) on
   CreateProcInstance(lbl_80296F90, GetEventProcInstance()), then in both sub-cases
   lbl_80330708[0xa0] = arg0. Return 1. */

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

int fn_801A1BF4(int arg0) {
    unsigned char* p;

    if (arg0 > 100) {
        arg0 = 100;
    }
    if (arg0 < 0) {
        p = FindProcInstance(lbl_80296F90);
        if (p != 0) {
            lbl_80330708[0xa0] = p[0x33];
        }
    } else {
        p = FindProcInstance(lbl_80296F90);
        if (p == 0) {
            initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
        }
        lbl_80330708[0xa0] = arg0;
    }
    return 1;
}