extern void fn_8000BF00(void*);
extern void* fn_8000CAF0(void*, int);
extern void fn_8000A258(void);
extern void fn_80009D74(float, float, float, float);
extern void fn_8000A174(int, int);
extern void fn_8000A248(void);
extern void fn_80007898(int);
extern void fn_800077D8(float, float, float, float);
extern void fn_80007884(void);

extern unsigned char lbl_802899C0[];
extern float lbl_80369690;
extern float lbl_803696B0;
extern float lbl_803696B4;
extern float lbl_803696B8;

int fn_800894F8(void) {
    fn_8000BF00(lbl_802899C0);
    return 1;
}

int fn_80089524(void) {
    fn_8000CAF0(lbl_802899C0, 4);
    return 1;
}

void fn_80089554(void) {
    fn_8000A258();
    fn_80009D74(lbl_80369690, lbl_80369690, lbl_80369690, lbl_803696B0);
    fn_8000A174(0, 0x800);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8(lbl_80369690, lbl_80369690, lbl_803696B4, lbl_803696B8);
    fn_80007884();
}
