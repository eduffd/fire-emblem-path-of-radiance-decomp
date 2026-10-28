extern void fn_8000A258(void);
extern void fn_80009D74(float, float, float, float);
extern void fn_8000A174(int, int);
extern void fn_8000A248(void);
extern void fn_80007898(int);
extern void fn_80007858(float, float);
extern int fn_80007124(char*);
extern void fn_8000727C(int, float);
extern void fn_80007290(int, int, int, int);
extern void fn_80007884(void);

extern void* lbl_80367488;
extern char* lbl_803693C0;
extern char* lbl_803693C4;
extern float lbl_803693D4;
extern float lbl_803693D8;
extern float lbl_803693E4;
extern char* lbl_8026C630[4];

void fn_8007C76C(void* arg0, void* arg1, void* arg2) {
    char* tbl[4];
    int idx = 0;
    unsigned short flags = *(unsigned short*)((char*)lbl_80367488 + 0x46);
    tbl[0] = lbl_8026C630[0];
    tbl[1] = lbl_8026C630[1];
    tbl[2] = lbl_8026C630[2];
    tbl[3] = lbl_8026C630[3];
    if (flags & 0x20) {
        idx = 1;
    }
    if (flags & 0x40) {
        idx = 2;
    }
    if (flags & 0x80) {
        idx = 3;
    }
    fn_8000A258();
    fn_80009D74((float)*(short*)((char*)arg1 + 0x30), (float)*(short*)((char*)arg1 + 0x32), lbl_803693D4, lbl_803693D8);
    fn_8000A174(0, 3);
    fn_8000A248();
    fn_80007898(5);
    fn_80007858((float)*(short*)((char*)arg2 + 0x30), (float)*(short*)((char*)arg2 + 0x32));
    fn_8000727C(fn_80007124(tbl[idx]), lbl_803693E4);
    if (*(unsigned char*)((char*)arg2 + 0x38) != 0) {
        fn_80007290(0xff, 0xff, 0, 0xff);
    }
    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_80007884();
}

extern void* lbl_80367488;

int fn_8007C8F4(void) {
    unsigned short flags;
    int v = 0x20;
    void* p = *(void**)((char*)lbl_80367488 + 0x50);
    if (p == 0) {
        return 0;
    }
    flags = *(unsigned short*)((char*)lbl_80367488 + 0x46);
    if (flags & 0x20) {
        v = 0x40;
    }
    if (flags & 0x40) {
        v = 0x80;
    }
    if (flags & 0x80) {
        v = 0;
    }
    *(unsigned short*)((char*)lbl_80367488 + 0x46) &= ~0xE0;
    *(unsigned short*)((char*)p + 0x36) = 1;
    *(unsigned short*)((char*)lbl_80367488 + 0x46) |= (unsigned short)v;
    return 0;
}

void fn_8007C968(void* arg0, void* arg1, void* arg2) {
    char* tbl[2];
    int idx = 0;
    unsigned short flags = *(unsigned short*)((char*)lbl_80367488 + 0x46);
    tbl[0] = lbl_803693C0;
    tbl[1] = lbl_803693C4;
    if (flags & 2) {
        idx = 1;
    }
    fn_8000A258();
    fn_80009D74((float)*(short*)((char*)arg1 + 0x30), (float)*(short*)((char*)arg1 + 0x32), lbl_803693D4, lbl_803693D8);
    fn_8000A174(0, 3);
    fn_8000A248();
    fn_80007898(5);
    fn_80007858((float)*(short*)((char*)arg2 + 0x30), (float)*(short*)((char*)arg2 + 0x32));
    fn_8000727C(fn_80007124(tbl[idx]), lbl_803693E4);
    if (*(unsigned char*)((char*)arg2 + 0x38) != 0) {
        fn_80007290(0xff, 0xff, 0, 0xff);
    }
    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_80007884();
}
