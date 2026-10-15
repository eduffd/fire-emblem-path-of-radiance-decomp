extern unsigned int lbl_803682A4;

extern unsigned int OSGetResetCode(void);

int fn_80005E2C(void) {
    int result;
    if ((OSGetResetCode() >> 31) == 0) {
        return 0;
    }
    result = 1;
    if (lbl_803682A4 & 0x90000) {
        result = !(OSGetResetCode() & 2) & 0xFF;
    } else if (lbl_803682A4 & 0x60000) {
        result = !(OSGetResetCode() & 0x20) & 0xFF;
    }
    return result;
}
