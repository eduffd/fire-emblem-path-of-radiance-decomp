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

extern void fn_8002F6E8(void* dst, unsigned char a, unsigned char b,
                        unsigned char c, int d);
extern unsigned char fn_80015610(SSub* a, SSub* b);
extern signed char CalculateMaxHp(SWork* arg);
extern unsigned char fn_801044FC(void* arg);
extern unsigned char lbl_802EF4E0[];

void fn_8002CE5C(void* arg0, SWork* arg1) {
    unsigned char c;

    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) != 1) {
        c = arg1->field1A8;
        if ((signed char)c != CalculateMaxHp(arg1)) {
            fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                        ((unsigned char*)arg1)[0x19F],
                        ((unsigned char*)arg1)[0x198], 0);
        }
    }
}

void fn_8002CEE0(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) != 1 &&
        fn_801044FC(&arg1->field1A4) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}
