struct GateEnt {
    void *ptr;
    unsigned char pad4;
    unsigned char flag;
};

void *fn_80037C20(char *arg0) {
    int sel;
    int i;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1ec))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1ec))[i].ptr != 0) {
            sel = i;
            break;
        }
        sel = -1;
    }
    if ((signed char)sel < 0) {
        return 0;
    }
    return (void *)(arg0 + ((signed char)sel << 3) + 0x1ec);
}
