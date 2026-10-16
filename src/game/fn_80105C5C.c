extern void* fn_80019DF0(int);

void* fn_80105C5C(const void* base, int bit) {
    int idx = bit & 0xFF;
    if (idx < 0) {
        return 0;
    }
    while (idx >= 0x20) {
        base = (const char*)base + 4;
        idx -= 0x20;
    }
    if ((*(const unsigned int*)base & (1 << idx)) != 0) {
        return fn_80019DF0(bit);
    }
    return 0;
}
