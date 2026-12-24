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

unsigned char fn_800A0568(void) {
    int result = 2;
    if (lbl_80367700 != 0) {
        result = 0;
    }
    return result;
}

void* fn_800A0584(void) {
    return &lbl_8026D8D8[0x444];
}

int fn_800A0594(void) {
    fn_800C418C();
    return 5;
}

void* fn_800A05B8(void) {
    return &lbl_8026D8D8[0x454];
}

int fn_800A05C8(void) {
    fn_8005BCAC();
    return 5;
}

void* fn_800A05EC(void) {
    return &lbl_8026D8D8[0x460];
}

int fn_800A05FC(void) {
    fn_800056A0(0);
    fn_800056CC(lbl_8026D8D8 + 0x46f);
    return 5;
}

void* fn_800A0638(void) {
    return &lbl_8026D8D8[0x48c];
}

int fn_800A0648(void) {
    fn_800056A0(0);
    fn_800056CC(lbl_8026D8D8 + 0x496);
    fn_8000D048();
    fn_800056CC(lbl_8026D8D8 + 0x4ad);
    return 5;
}

void* fn_800A069C(void) {
    return &lbl_8026D8D8[0x4b0];
}

int fn_800A06AC(void) {
    fn_800056A0(0);
    fn_801EC7B4();
    return 5;
}

void* fn_800A06D8(void) {
    return &lbl_8026D8D8[0x4bb];
}

int fn_800A06E8(void) {
    fn_800056A0(0);
    fn_800056CC(lbl_8026D8D8 + 0x4c6);
    fn_8005BCD0();
    fn_800056CC(lbl_8026D8D8 + 0x4ad);
    return 5;
}

void* fn_800A073C(void) {
    return &lbl_8026D8D8[0x4dc];
}

int fn_800A074C(void) {
    fn_800056A0(0);
    fn_800C4384();
    return 5;
}

void* fn_800A0778(void) {
    return &lbl_8026D8D8[0x4e9];
}

int fn_800A0788(void) {
    fn_800056A0(0);
    fn_801B84C0();
    return 6;
}

void* fn_800A07B4(void) {
    return &lbl_8026D8D8[0x4ee];
}

int fn_800A07C4(void) {
    fn_8014DD10(&lbl_80330708[0x3c4]);
    return 6;
}

void* fn_800A07F4(void) {
    return &lbl_8026D8D8[0x4f2];
}

int fn_800A0804(void) {
    fn_80016538();
    return 0;
}

