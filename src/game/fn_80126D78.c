extern unsigned char lbl_80330708[];
extern void fn_80105D4C(unsigned char *, unsigned char);

int fn_80126D78(int arg0) {
    fn_80105D4C(lbl_80330708 + 0x84, (unsigned char)arg0);
    return 1;
}