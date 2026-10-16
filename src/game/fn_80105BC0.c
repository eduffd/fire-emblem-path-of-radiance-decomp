extern int fn_80019DF0(int);

int fn_80105BC0(const void* base, int bit) {
    int idx = bit & 0xFF;
    int result;
    if (idx < 0) {
        result = 0;
    } else {
        while (idx >= 0x20) {
            base = (const char*)base + 4;
            idx -= 0x20;
        }
        if ((*(const unsigned int*)base & (1 << idx)) == 0) {
            result = 0;
        } else {
            result = fn_80019DF0(bit);
        }
    }
    return result != 0;
}
