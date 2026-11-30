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
extern unsigned char fn_8003DD7C(void* arg, void* work);
extern unsigned char lbl_802EF4E0[];

void fn_8002CC64(void* arg0, SWork* arg1) {
    if ((*(SWork**)((unsigned char*)arg0 + 4))->field190 == arg1->field190 &&
        (arg1->field1A0 & 0x06) == 0 &&
        fn_8003DD7C(arg1,
                    (*(SWork**)((unsigned char*)arg0 + 4))->field194) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198],
                    ((unsigned char*)(*(SWork**)
                          ((unsigned char*)arg0 + 4))->field194)[0x198]);
    }
}

void fn_8002CCF0(void* arg0, SWork* arg1) {
    if ((*(SWork**)((unsigned char*)arg0 + 4))->field190 == arg1->field190 &&
        (arg1->field1A0 & 0x02) != 0 && (arg1->field1A0 & 0x100000) == 0 &&
        fn_8003DD7C(*(SWork**)((unsigned char*)arg0 + 4),
                    arg1->field194) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198],
                    ((unsigned char*)arg1->field194)[0x198]);
    }
}
