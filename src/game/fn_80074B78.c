extern char BMapMenuState[];

int fn_80074B78(void *arg0, void *arg1, char *arg2) {
    if ((unsigned char)arg2[0x39] != 0) return 0x10;
    BMapMenuState[0xa] = (unsigned char)arg2[0x3a];
    return 5;
}
