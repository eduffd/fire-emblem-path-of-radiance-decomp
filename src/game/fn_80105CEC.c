void fn_80105CEC(void* base, int bit) {
    int idx = bit & 0xFF;
    if (idx < 0) {
        return;
    }
    while (idx >= 0x20) {
        base = (char*)base + 4;
        idx -= 0x20;
    }
    *(unsigned int*)base &= ~(1 << idx);
}
