extern unsigned long long lbl_80367120;
extern unsigned long long lbl_80367128;
extern unsigned int lbl_80367118;

long long fn_80006798(void) {
    return lbl_80367128 - lbl_80367120;
}

unsigned int GetFrameCounter(void) {
    return lbl_80367118;
}
