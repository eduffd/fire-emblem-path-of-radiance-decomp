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
