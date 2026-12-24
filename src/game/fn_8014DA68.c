extern unsigned char BMapState[0x578];

int fn_8014DA68(void) {
    return (BMapState[0x9f] & 0x80) >> 7 ? 1 : 0;
}
