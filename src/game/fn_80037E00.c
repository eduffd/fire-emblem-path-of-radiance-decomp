struct GateEnt {
    void *ptr;
    unsigned char pad4;
    unsigned char flag;
};

int fn_80037E00(char *arg0) {
    int i;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1cc))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1cc))[i].ptr != 0) {
            return i;
        }
    }
    return -1;
}
