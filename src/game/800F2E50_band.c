extern unsigned char lbl_8032AC58[];

void fn_800F2E50(unsigned char arg0) {
    lbl_8032AC58[0x65c] = arg0;
}


unsigned char fn_800F2E60(void) {
    return lbl_8032AC58[0x65c];
}
