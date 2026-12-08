extern char lbl_802EF4C8[];

int fn_80074B78(void *arg0, void *arg1, char *arg2) {
    if ((unsigned char)arg2[0x39] != 0) return 0x10;
    lbl_802EF4C8[0xa] = (unsigned char)arg2[0x3a];
    return 5;
}
