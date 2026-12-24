typedef struct Work {
    unsigned char pad0[0x188];
    void* unk188;
    unsigned char pad1[0x12];
    unsigned char unk19e;
    unsigned char unk19f;
    unsigned int unk1a0;
} Work;

typedef struct Tbl {
    Work* unk0;
    Work* unk4;
    unsigned char unk8;
} Tbl;

typedef struct FeObj {
    unsigned char pad0[0x28];
    unsigned short unk28;
    unsigned char pad1[0xA];
    void* unk34;
    unsigned char pad2[2];
    unsigned short unk3a;
} FeObj;

extern Tbl lbl_802EF4C8;
extern unsigned short lbl_80311D50[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_8036723A;
extern void* lbl_80367240;
extern void* lbl_8036737C;
extern void* lbl_803682F0;
extern char lbl_8026BC88[];
extern char lbl_8026BE40[];
extern char lbl_8028459C[];
extern char lbl_80285FE8[];
extern char lbl_80286860[];
extern char lbl_80286DA8[];

extern void CreateProcChild(void*, void*);
extern int fn_80091D74(Work*);
extern void fn_8003BE50(Work*);
extern void fn_80183BE4(Work*, void*);
extern Tbl* fn_800285C0(Tbl*);
extern void fn_8001C878(Work*, void*, void*);
extern int fn_80091A1C(void*);
extern void* fn_8001D2C8(void*);
extern int fn_8010FF24(unsigned char*, unsigned char, unsigned char, int);
extern void* fn_8010FA2C(int);
extern void* fn_80037D54(Work*);
extern void fn_80184C7C(Work*, int, int, int);
extern void BuildMenuItems(void*, void*, int);
extern void* FindProcInstanceByName(char*);
extern void fn_80023DE8(void*);
extern void fn_80073C44(void*);
extern void* ResolveMessageText(char*);
extern void fn_8000BD98(char*);
extern void fn_80006220(int);
extern void fn_8002D780(int);
extern void fn_801480D8(int);
extern void fn_8008A290(int, int);
extern void ProcClearCallback(void*);
extern void fn_801DDBA8(void*, char*, int, int, int);
extern int fn_800EB774(void*);
extern void* fn_801E2594(void*);
extern void ProcJumpToLabel(FeObj*, int);
extern void fn_801D3B14(void*);
extern void* fn_800A8A88(void*);

void fn_80072A48(void) {
    fn_80006220(3);
    fn_8002D780(6);
    fn_8000BD98(&lbl_8026BE40[0x101]);
    lbl_80311D50[1] = 0xC8;
}

void fn_80072A94(void) {
    fn_801480D8(0xBB8);
    fn_8008A290(3, 0x7D0);
    fn_8000BD98(&lbl_8026BE40[0x10C]);
}

void fn_80072AD4(void* arg) {
    if (((unsigned int*)lbl_80367240)[1] & 0x300) {
        ProcClearCallback(arg);
    }
}

void fn_80072B04(FeObj* arg) {
    fn_801DDBA8(&lbl_80311D50, &lbl_8026BE40[0x11A], 0, 0, 0);
    arg->unk28 = 0x258;
    arg->unk34 = ResolveMessageText(&lbl_8026BE40[0x127]);
}

void fn_80072B6C(FeObj* arg) {
    switch (fn_800EB774(fn_801E2594(&lbl_803682F0))) {
    case -3:
        fn_801DDBA8(&lbl_80311D50, &lbl_8026BE40[0x12D], 0, 1, 0);
        arg->unk34 = ResolveMessageText(&lbl_8026BE40[0x13B]);
        ProcJumpToLabel(arg, 0xA);
        break;
    default:
        fn_801DDBA8(&lbl_80311D50, &lbl_8026BE40[0x141], 0, 1, 0);
        arg->unk34 = ResolveMessageText(&lbl_8026BE40[0x13B]);
        ProcJumpToLabel(arg, 0xA);
        break;
    case -0x42:
    case 0:
        lbl_80311D50[1] = 0xC8;
        break;
    }
}
