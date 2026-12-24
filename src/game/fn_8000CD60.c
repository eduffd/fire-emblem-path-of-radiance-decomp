
extern int lbl_80367158;

unsigned int fn_8000CD60(void) {
    unsigned int v = lbl_80367158;
    unsigned int a = (v << 2) + 2;

    a = a * (a + 1);
    a = a >> 2;
    lbl_80367158 = a;
    return a;
}
