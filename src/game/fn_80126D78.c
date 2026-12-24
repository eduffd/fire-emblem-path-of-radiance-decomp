extern unsigned char BMapState[];
extern void fn_80105D4C(unsigned char *, unsigned char);

int fn_80126D78(int arg0) {
    fn_80105D4C(BMapState + 0x84, (unsigned char)arg0);
    return 1;
}