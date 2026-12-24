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

void fn_8007285C(void) {
    fn_80091A1C(fn_8001D2C8(fn_80037D54(lbl_802EF4C8.unk0)));
}

void fn_80072890(void) {
    fn_80184C7C(lbl_802EF4C8.unk4, 0, 4, 0);
}

void fn_800728C8(void) {
    fn_80184C7C(lbl_802EF4C8.unk0, 0, 4, 0);
}

void fn_80072900(void* arg) {
    lbl_802EF4C8.unk8 = 0;
    BuildMenuItems(&lbl_8036737C, arg, 0);
}

void fn_8007293C(void) {
    lbl_80330708[0x54] &= 0x7F;
}

void fn_80072954(void* arg) {
    lbl_80330708[0x54] |= 0x80;
    fn_801D3B14(arg);
}

void fn_80072988(void) {
    void* entry;

    if (lbl_802EF4C8.unk8 == 1) {
        switch (lbl_8036723A & 8) {
        case 0:
            entry = FindProcInstanceByName(&lbl_8026BE40[0x101]);
            if (entry != 0) {
                fn_80023DE8(entry);
                CreateProcChild(lbl_80286DA8, entry);
            }
            break;
        }
    }
}

void fn_800729FC(void* arg) {
    lbl_802EF4C8.unk8 = 1;
    fn_80073C44(arg);
}

