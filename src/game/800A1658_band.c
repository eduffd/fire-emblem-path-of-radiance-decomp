extern void fn_8014D244(void*, int, int);
extern void* GetBMap(void*);
extern void* fn_80047178(void*, signed char, signed char);
extern int fn_80049D84(void*);
extern int fn_80049D08(void*);
extern int fn_80049D30(void*);
extern void* fn_800AA794(void);
extern int HasSkill(void*, int);
extern void fn_8003BD58(void*);
extern void* fn_800241C8(void*);
extern void fn_801B79A0(void*, int, int, int);
extern void* FindProcInstanceByName(void*);
extern void ProcJumpToLabel(void*, int);
extern void fn_800A6A3C(void);
extern void fn_800283C8(void*, void*);
extern void fn_80027F98(void*, int);
extern void fn_800381EC(void*, int);
extern void fn_8003E8DC(void*);
extern void fn_8002297C(void*);
extern void fn_801A75DC(void*, void*, int);
extern void fn_801A4958(void*);
extern void fn_8019B704(void*, int);

extern char lbl_8026D8D8[0x1000];
extern unsigned char lbl_80330708[0x578];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];
extern unsigned char lbl_802CA518[];
extern void* lbl_80367240;

int fn_800A1710(void) {
    return 0;
}

char* fn_800A1718(void) {
    return &lbl_8026D8D8[0x62f];
}

int fn_800A1728(void) {
    int y = *(float*)((char*)lbl_80330708 + 0x528);
    int x = *(float*)((char*)lbl_80330708 + 0x524);
    void* q = GetBMap(lbl_80330708);
    unsigned char r;
    q = fn_80047178(q, (signed char)x, (signed char)y);
    r = (unsigned char)fn_80049D84(q);
    return r != 0 ? 0 : 2;
}

int fn_800A17A8(void) {
    int y = *(float*)((char*)lbl_80330708 + 0x528);
    int x = *(float*)((char*)lbl_80330708 + 0x524);
    void* q = GetBMap(lbl_80330708);
    q = fn_80047178(q, (signed char)x, (signed char)y);
    fn_80049D08(q);
    return 0;
}

char* fn_800A1814(void) {
    return &lbl_8026D8D8[0x640];
}

int fn_800A1824(void) {
    int y = *(float*)((char*)lbl_80330708 + 0x528);
    int x = *(float*)((char*)lbl_80330708 + 0x524);
    void* q = GetBMap(lbl_80330708);
    unsigned char r;
    q = fn_80047178(q, (signed char)x, (signed char)y);
    r = (unsigned char)fn_80049D84(q);
    return r != 0 ? 0 : 2;
}

int fn_800A18A4(void) {
    int y = *(float*)((char*)lbl_80330708 + 0x528);
    int x = *(float*)((char*)lbl_80330708 + 0x524);
    void* q = GetBMap(lbl_80330708);
    q = fn_80047178(q, (signed char)x, (signed char)y);
    fn_80049D30(q);
    return 0;
}

char* fn_800A1910(void) {
    return &lbl_8026D8D8[0x651];
}

int fn_800A1920(int arg0, void* arg1) {
    void* r;
    void* q;
    r = fn_800AA794();
    if (r == 0) {
        return 16;
    }
    if ((unsigned char)HasSkill((char*)r + 0x1bc, 8) == 0) {
        return 16;
    }
    fn_8003BD58(r);
    q = fn_800241C8(arg1);
    fn_801B79A0(&lbl_8026D8D8[0x660], 0, *(int*)((char*)q + 0x18), 0);
    return 6;
}

char* fn_800A19B0(void) {
    return &lbl_8026D8D8[0x667];
}

int fn_800A19C0(void) {
    void* r;
    void* s;
    r = FindProcInstanceByName(&lbl_8026D8D8[0x531]);
    if (r == 0) {
        return 16;
    }
    ProcJumpToLabel(r, 9);
    fn_800A6A3C();
    s = fn_800AA794();
    fn_800283C8(&lbl_802EF4C8, s);
    fn_80027F98(&lbl_802EF4C8, 1);
    fn_800381EC(s, 0);
    if (*(unsigned char*)(*(int*)((char*)s + 0x190) + 8) != 0) {
        fn_8003E8DC(s);
        fn_8002297C(&lbl_802CA518);
        return 6;
    } else {
        fn_8003E8DC(s);
        fn_801A75DC(&lbl_80330EAC, s, -1);
        fn_801A4958(&lbl_80330EAC);
        fn_8019B704(r, 0);
        return 6;
    }
}
