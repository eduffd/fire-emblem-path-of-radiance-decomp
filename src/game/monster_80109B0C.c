void fn_80109B30(void *arg0, int arg1) {
    void *f30 = *(void **)((char *)arg0 + 0x30);
    *(unsigned char *)((char *)f30 + 0xc) = (unsigned char)arg1;
    *(unsigned char *)((char *)arg0 + 0x61) = (unsigned char)(((arg1 >> 1) & 0x7f) + 1);
}