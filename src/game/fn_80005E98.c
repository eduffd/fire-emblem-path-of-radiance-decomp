extern unsigned char BMapState[0x578];

int fn_80005E98(void) {
    return BMapState[0x10] == 0x1d;
}
