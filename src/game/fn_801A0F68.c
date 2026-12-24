/* fn_801A0F68 (560B, .text 0x801A0F68-0x801A1198) carved from
   game/monster_801A0F68.s (mid-range slice; the residual keeps
   fn_801A1198, the class-c 36-case jump-table fn, as .s). The
   lbl_802B14E4[(arg0&0xFF)-1] self-lookup behind the 0x188 guard
   (return 0), then the unsigned-short flags accumulator seeded
   0x80 from four fresh FindProcInstance(lbl_80296F90) re-queries:
   p[0x30] non-zero -> |=0x40 (null default 1), p[0x31] non-zero
   -> |=0x200 (default 0), p[0x32] switch 1/2 -> |=0x10/0x20
   (default 0), p[0x34] halfword (lhz) -> |= (default 0). Then the
   two char args spill to adjacent stack bytes (b1@r1+9 stored
   first, b0@r1+8), fn_80107D64(entry, &b1, &b0, 1, 0, 0)
   result-gated: non-zero -> fn_8003816C(entry, b1, b0) (lbz
   re-read, unsigned char), then the lbl_80367110 bit-0 gate: set
   -> fn_8004FE98(entry, 0) + fn_80184750(entry, flags & 0xF, 0,
   0) + fn_80050C90(entry); clear -> the ternary lazy init under
   FindProcInstance(lbl_80296FA8) feeding the FOURTH arg
   fn_80184264(entry, result, flags, p) - the row-1987
   "discarded-lazy" note is WRONG per the DOL (fn_80184264 reads
   r6). fn_8002297C(lbl_802CA518), return 1. */

extern int lbl_80367110;
extern unsigned char lbl_80296F90[];
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_802CA518[];
extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void* fn_80107D64(void*, void*, void*, int, int, int);
extern void fn_8003816C(void*, unsigned char, unsigned char);
extern void fn_8004FE98(void*, int);
extern void fn_80184750(void*, int, int, int);
extern void fn_80050C90(void*);
extern void fn_80184264(void*, void*, int, void*);
extern void fn_8002297C(void*);
typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0x280 - 0x18C];
} Entry;
extern Entry lbl_802B14E4[0x9F];

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = GetEventProcInstance();
    }
    return CreateProcInstance(lbl_80296FA8, (int)q);
}

int fn_801A0F68(int arg0, int arg1, int arg2) {
    Entry* entry;
    unsigned char idx;
    unsigned short flags;
    unsigned char b1;
    unsigned char b0;
    void* result;
    unsigned char* p;
    int b;

    idx = (unsigned char)arg0;
    entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
    if (entry == 0 || entry->field188 == 0) {
        return 0;
    }
    flags = 0x80;
    p = FindProcInstance(lbl_80296F90);
    b = p != 0 ? p[0x30] : 1;
    if ((unsigned char)b) {
        flags |= 0x40;
    }
    p = FindProcInstance(lbl_80296F90);
    b = p != 0 ? p[0x31] : 0;
    if ((unsigned char)b) {
        flags |= 0x200;
    }
    p = FindProcInstance(lbl_80296F90);
    b = p != 0 ? p[0x32] : 0;
    switch (b) {
    case 2:
        flags |= 0x20;
        break;
    case 1:
        flags |= 0x10;
        break;
    }
    p = FindProcInstance(lbl_80296F90);
    flags |= p != 0 ? *(unsigned short*)(p + 0x34) : 0;
    b1 = (unsigned char)arg1;
    b0 = (unsigned char)arg2;
    result = fn_80107D64(entry, &b1, &b0, 1, 0, 0);
    if (result != 0) {
        fn_8003816C(entry, b1, b0);
        if (lbl_80367110 & 1) {
            fn_8004FE98(entry, 0);
            fn_80184750(entry, flags & 0xF, 0, 0);
            fn_80050C90(entry);
        } else {
            p = FindProcInstance(lbl_80296FA8);
            p = p != 0 ? p : initp();
            fn_80184264(entry, result, flags, p);
        }
    }
    fn_8002297C(lbl_802CA518);
    return 1;
}