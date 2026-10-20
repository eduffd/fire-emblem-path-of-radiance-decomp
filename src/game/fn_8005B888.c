extern unsigned char* lbl_803672F4;

unsigned char fn_8005B888(int i) {
    if (lbl_803672F4 == 0)
        return 0;
    return lbl_803672F4[i * 64 + 0x3f];
}
