extern unsigned char lbl_80330708[0x578];

int fn_8014DA68(void) {
    return (lbl_80330708[0x9f] & 0x80) >> 7 ? 1 : 0;
}
