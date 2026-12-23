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

extern unsigned char lbl_802EF4C8[0x20];
extern unsigned char lbl_80330708[0x578];
extern unsigned long fn_800AA5F0(unsigned long arg);
extern void fn_8018DC18(void);
extern void DestroyProcInstance(unsigned long arg);

void fn_80028C90(unsigned long arg) {
    SWork* work = *(SWork**)lbl_802EF4C8;

    work->field1A0 |= 1;
    if ((unsigned char)((lbl_80330708[0x9E] >> 5) & 1) != 1 && fn_800AA5F0(0) == 0) {
        fn_8018DC18();
        DestroyProcInstance(arg);
    }
}
