void fn_8003868C(void* arg0, int val) {
    if (val != 0xFF && (val < 0 || val > 0x64)) {
        return;
    }
    *(unsigned char*)((char*)arg0 + 0x19b) = val;
}
