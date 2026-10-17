extern char lbl_8032B2B8[];

void fn_800F0C30(unsigned char arg0, unsigned char arg1, unsigned char arg2) {
    char* p = lbl_8032B2B8;
    *p = arg0;
    p[0x40] = arg1;
    p[0x80] = arg2;
    p[0xc0] = 0x14;
    p[0x100] = 0;
}
