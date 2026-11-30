typedef struct SSub {
    unsigned char pad00[8];
    unsigned char field8;
} SSub;

typedef struct SWork {
    unsigned char pad00[0x190];
    SSub* field190;
    SSub* field194;
    unsigned char pad198[6];
    signed char field19E;
    signed char field19F;
    unsigned long field1A0;
    unsigned char field1A4[4];
    unsigned char field1A8;
} SWork;

extern void* fn_8010FF24(void* arg, int a, int b, int c);
extern void fn_8002F6E8(void* dst, unsigned char a, unsigned char b,
                        unsigned char c, int d);
extern unsigned char fn_80015610(SSub* a, SSub* b);
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_802EF4E0[];

void fn_8002C8E0(void) {
    int x;
    int y;
    unsigned char* p = fn_8010FF24(lbl_8032BB58, x, y, 4);

    if (p != 0 && p[4] != 0) {
        fn_8002F6E8(&lbl_802EF4E0, p[0], p[1], 0, 4);
    }
}

void fn_8002C940(void* arg0, SWork* arg1) {
    SWork* owner = *(SWork**)((unsigned char*)arg0 + 4);

    if (fn_80015610(owner->field190, arg1->field190) == 1) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}
