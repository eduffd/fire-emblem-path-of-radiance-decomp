extern void* ResolveMessageText(void*);
extern void fn_80022DAC(unsigned char*, int, int);
extern void SetActiveMapGrid(unsigned char*, int);
extern void* fn_8010FF24(void*, int, int, int);
extern void* fn_80019E24(int);
extern unsigned char fn_8001DDBC(void*);
extern void fn_8002011C(unsigned char*, unsigned char, unsigned char, unsigned char, unsigned char);
extern void fn_8001EF80(void*, unsigned char, unsigned char, unsigned char);
extern void fn_8004A224(void);
extern void fn_8004A1F0(void);

extern unsigned char lbl_802EF4C8[0x18];
extern char lbl_8026C0B8[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032BB58[];

int fn_80078334(void) {
    unsigned char* entry;
    unsigned char* work;
    unsigned char f1d;
    unsigned char b1;
    unsigned char b0;

    fn_80022DAC(lbl_802CA518, 5, -1);
    fn_80022DAC(lbl_802CA518, 8, 0);
    SetActiveMapGrid(lbl_802CA518, 6);
    entry = fn_8010FF24(lbl_8032BB58, lbl_802EF4C8[0xd], lbl_802EF4C8[0xe], 7);
    work = (unsigned char*)fn_80019E24(entry[4]);
    f1d = ((unsigned char*)work)[0x1d];
    b1 = entry[1];
    b0 = entry[0];
    fn_8002011C(lbl_802CA518, b0, b1, f1d, fn_8001DDBC(work));
    fn_8001EF80(lbl_802CA518, entry[0], entry[1], entry[3]);
    fn_8004A224();
    return 0;
}

int fn_80078420(void) {
    fn_8004A1F0();
    return 0;
}

void fn_80078444(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4da]);
}

void fn_80078470(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4e5]);
}

int fn_8007849C(void) {
    lbl_802EF4C8[8] = 0x15;
    return 5;
}
