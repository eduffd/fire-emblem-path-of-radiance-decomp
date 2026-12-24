extern void fn_800EBD78(int, int);
extern void CreateProcChild(void*);
extern void fn_801E25EC(void*);
extern void fn_800EB578(void);
extern void fn_800EBF58(void);
extern void* fn_800241C8(void*);
extern void fn_8014A030(void*);
extern void BuildMenuItems(void*, int, int);
extern int fn_80018AAC(void);
extern void fn_80018E0C(void);
extern void FindProcInstanceByName(void*);
extern void fn_8018DCC0(void);
extern void fn_8018DC98(void);
extern void fn_800C418C(void);
extern void fn_8005BCAC(void);
extern void fn_800056A0(int);
extern int fn_800056CC(char* arg0, ...);
extern void fn_8000D048(void);
extern void fn_801EC7B4(void);
extern void fn_8005BCD0(void);
extern void fn_800C4384(void);
extern void fn_801B84C0(void);
extern void fn_8014DD10(void*);
extern void fn_80016538(void);

extern char lbl_8026D8D8[0x500];
extern unsigned char lbl_8028A384[0x34];
extern unsigned char lbl_8028A350[0x34];
extern unsigned char lbl_8028A31C[0x34];
extern unsigned char lbl_8028A2E8[0x34];
extern unsigned char lbl_8028A2D0[0x18];
extern unsigned char lbl_8028A2B0[0x20];
extern unsigned char lbl_8028A298[0x18];
extern unsigned char lbl_80330708[0x578];
typedef int (*VTableFn)(void);

extern void* lbl_803682F0;
extern void* lbl_8036773C;
extern void* lbl_80367550;
extern void* lbl_8036757C;
extern void* lbl_803676D4;
extern void* lbl_803676F8;
extern void* lbl_80367240;
extern unsigned char lbl_80366E25;
extern unsigned char lbl_80367708;
extern unsigned char lbl_80366E24;
extern unsigned char lbl_80367707;
extern unsigned char lbl_80367705;
extern unsigned char lbl_80367704;
extern unsigned char lbl_80367703;
extern unsigned char lbl_80367702;
extern unsigned char lbl_80367706;
extern unsigned char lbl_80367701;
extern unsigned char lbl_80367700;

void* fn_8009FD50(void) {
    return &lbl_8026D8D8[0x2d5];
}

int fn_8009FD60(void) {
    fn_800EBD78(0, 0);
    return 0;
}

void* fn_8009FD8C(void) {
    return &lbl_8026D8D8[0x2ed];
}

int fn_8009FD9C(void) {
    CreateProcChild(lbl_8028A384);
    return 0;
}

void* fn_8009FDC8(void) {
    return &lbl_8026D8D8[0x2f8];
}

int fn_8009FDD8(void) {
    CreateProcChild(lbl_8028A350);
    return 0;
}

void* fn_8009FE04(void) {
    return &lbl_8026D8D8[0x307];
}

int fn_8009FE14(void) {
    CreateProcChild(lbl_8028A31C);
    return 0;
}

void* fn_8009FE40(void) {
    return &lbl_8026D8D8[0x314];
}

int fn_8009FE50(void) {
    CreateProcChild(lbl_8028A2E8);
    return 0;
}

void* fn_8009FE7C(void) {
    return &lbl_8026D8D8[0x325];
}

int fn_8009FE8C(void) {
    CreateProcChild(lbl_8028A2D0);
    return 0;
}

void* fn_8009FEB8(void) {
    return &lbl_8026D8D8[0x33a];
}

int fn_8009FEC8(void) {
    fn_801E25EC(&lbl_803682F0);
    fn_800EB578();
    return 0;
}

void* fn_8009FEF4(void) {
    return &lbl_8026D8D8[0x34b];
}

int fn_8009FF04(void) {
    CreateProcChild(lbl_8028A2B0);
    return 0;
}

void* fn_8009FF30(void) {
    return &lbl_8026D8D8[0x354];
}

int fn_8009FF40(void) {
    CreateProcChild(lbl_8028A298);
    return 0;
}

void* fn_8009FF6C(void) {
    return &lbl_8026D8D8[0x365];
}

int fn_8009FF7C(void) {
    fn_800EBF58();
    return 0;
}

void* fn_8009FFA0(void) {
    return &lbl_8026D8D8[0x36a];
}

int fn_8009FFB0(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_8014A030(*(void**)((char*)p + 0x18));
    return 6;
}

void* fn_8009FFE0(void) {
    return &lbl_8026D8D8[0x370];
}

int fn_8009FFF0(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_8036773C, arg1, 0);
    return 0;
}

void* fn_800A001C(void) {
    return &lbl_8026D8D8[0x37a];
}

int fn_800A002C(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_80367550, arg1, 0);
    return 0;
}

void* fn_800A0058(void) {
    return &lbl_8026D8D8[0x386];
}

int fn_800A0068(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_8036757C, arg1, 0);
    return 0;
}

void* fn_800A0094(void) {
    return &lbl_8026D8D8[0x38e];
}

int fn_800A00A4(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_803676D4, arg1, 0);
    return 0;
}

void* fn_800A00D0(void) {
    return &lbl_8026D8D8[0x395];
}

int fn_800A00E0(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_803676F8, arg1, 0);
    return 0;
}

void* fn_800A010C(void) {
    return &lbl_8026D8D8[0x39e];
}
