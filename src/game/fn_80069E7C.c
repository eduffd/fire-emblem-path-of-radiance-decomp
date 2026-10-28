extern unsigned char lbl_80367300;
extern int lbl_80285E88[0x10];

int fn_80069E7C(void) {
    unsigned char n = lbl_80367300;

    if (n == 0) {
        return 0;
    }
    return *(&lbl_80285E88[n] - 1);
}
