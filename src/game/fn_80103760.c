extern void fn_80016358(int);
extern void BuildMenuItems(void*, int, int);
extern char lbl_803679B4[8];

int fn_80103760(int a, int b) {
    fn_80016358(a);
    BuildMenuItems(lbl_803679B4, b, 0);
    return 4;
}
