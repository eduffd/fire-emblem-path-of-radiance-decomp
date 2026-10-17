struct GateEnt {
    void *ptr;
    unsigned char pad4;
    unsigned char flag;
};

int fn_80037CCC(char *arg0) {
    int i;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1ec))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1ec))[i].ptr != 0) {
            return i;
        }
    }
    return -1;
}
