int fn_8013B330(void *p) {
    short a = *(short *)((char *)p + 0x14);
    short b = *(short *)((char *)p + 0x18);
    short c = *(short *)((char *)p + 0x64);
    short d = *(short *)((char *)p + 0x5a);
    return (short)(((short)(b - a) - (c << 1)) / d);
}
