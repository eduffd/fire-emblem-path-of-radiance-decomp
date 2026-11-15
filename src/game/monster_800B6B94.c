extern float lbl_80369CF4;

extern int fn_800C0658(int arg0);
extern int fn_801F89AC(int arg0, int arg1);
extern int fn_801F9D1C(int arg0, int arg1);
extern int fn_801FA4B8(int arg0, int arg1);
extern void fn_80013864(void);

int fn_800B6B94(int arg0) {
    fn_801F89AC((int)((float)arg0 / lbl_80369CF4), fn_800C0658(arg0));
    fn_80013864();
    return 1;
}

int fn_800B6C00(int arg0) {
    fn_801F9D1C((int)((float)arg0 / lbl_80369CF4), fn_800C0658(arg0));
    fn_80013864();
    return 1;
}

int fn_800B6C6C(int arg0) {
    fn_801FA4B8((int)((float)arg0 / lbl_80369CF4), fn_800C0658(arg0));
    fn_80013864();
    return 1;
}
