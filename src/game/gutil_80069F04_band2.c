extern unsigned char lbl_80366DE8;
extern int fn_80121630(int);

int fn_8006F2B8(int arg0, int arg1) {
    fn_80121630(arg1);
    return 0;
}

int fn_8006F2E0(int arg0, int arg1, void* arg2) {
    lbl_80366DE8 = *(unsigned char*)((char*)arg2 + 0x3a);
    return 5;
}
