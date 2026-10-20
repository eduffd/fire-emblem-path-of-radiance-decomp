struct GateEnt {
    void *ptr;
    unsigned char pad4;
    unsigned char flag;
};

void *fn_80037D54(char *arg0) {
    struct GateEnt *g = (struct GateEnt *)(arg0 + 0x1cc);
    signed char idx;

    if (((g[0].flag >> 7) & 1) && g[0].ptr != 0) {
        idx = 0;
    } else if (((g[1].flag >> 7) & 1) && g[1].ptr != 0) {
        idx = 1;
    } else if (((g[2].flag >> 7) & 1) && g[2].ptr != 0) {
        idx = 2;
    } else if (((g[3].flag >> 7) & 1) && g[3].ptr != 0) {
        idx = 3;
    } else {
        idx = -1;
    }

    if (idx < 0) {
        return 0;
    }
    return arg0 + 0x1cc + idx * 8;
}
