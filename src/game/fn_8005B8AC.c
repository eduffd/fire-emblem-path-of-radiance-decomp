extern unsigned char* lbl_803672F4;

void* fn_8005B8AC(int i) {
    if (lbl_803672F4 == 0)
        return 0;
    return lbl_803672F4 + i * 64;
}
