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
extern unsigned char fn_800BF1E8(void* arg);
extern unsigned char fn_8003DC80(void* a, void* b);
extern unsigned char fn_80093088(void* arg);
extern unsigned char BMapMenuState[0x20];
extern unsigned char lbl_802EF4E0[];

void fn_8002CD70(void* arg0, SWork* arg1) {
    ((SWork**)BMapMenuState)[1] = arg1;
    if (fn_800BF1E8(BMapMenuState) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}

void fn_8002CDCC(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) == 1 &&
        fn_8003DC80(*(SWork**)((unsigned char*)arg0 + 4), arg1) != 0 &&
        fn_80093088(arg1) == 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}
