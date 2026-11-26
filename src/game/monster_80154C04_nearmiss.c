extern void fn_8006ECCC(void*, void*, unsigned short);
extern void fn_8000A258(void);
extern void fn_8000A174(void*, unsigned short);
extern void fn_8000A248(void);
extern void fn_80007898(int);
extern void fn_8000770C(float, float, float, float, float, float);
extern void fn_80007884(void);

extern short lbl_80367BD8;
extern short lbl_80367BD0;
extern void* lbl_803680C8;
extern unsigned char lbl_80330D18[];

void fn_8015B820(short a, short b, int c) {
    register short dy, dx;

    fn_8006ECCC(lbl_803680C8, &lbl_80330D18, 0x76);
    dx = (&lbl_80367BD8)[2] - lbl_80367BD8;
    dy = (&lbl_80367BD8)[3] - (&lbl_80367BD8)[1];
    if (dx == 0) {
        return;
    }
    if (dy == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(&lbl_80330D18, c | 1);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(a, b, lbl_80367BD8, (&lbl_80367BD8)[1], dx, dy);
    fn_80007884();
}

void fn_8015B954(short a, short b, int c) {
    register short dy, dx;

    fn_8006ECCC(lbl_803680C8, &lbl_80330D18, 0x75);
    dx = (&lbl_80367BD0)[2] - lbl_80367BD0;
    dy = (&lbl_80367BD0)[3] - (&lbl_80367BD0)[1];
    if (dx == 0) {
        return;
    }
    if (dy == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(&lbl_80330D18, c | 1);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(a, b, lbl_80367BD0, (&lbl_80367BD0)[1], dx, dy);
    fn_80007884();
}
