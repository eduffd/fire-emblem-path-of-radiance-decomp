struct GateEnt {
    void *ptr;
    unsigned char pad4;
    unsigned char flag;
};

signed char fn_80038748(char *arg0) {
    signed char acc = 0;
    int sel;
    int i;
    void **pp;

    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1cc))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1cc))[i].ptr != 0) {
            sel = i;
            break;
        }
        sel = -1;
    }
    if ((signed char)sel < 0) {
        pp = 0;
    } else {
        pp = (void **)(arg0 + ((signed char)sel << 3) + 0x1cc);
    }
    if (pp != 0) {
        acc = (signed char)(acc + *(unsigned char *)((char *)(*(void **)pp) + 0x27));
    }

    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1ec))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1ec))[i].ptr != 0) {
            sel = i;
            break;
        }
        sel = -1;
    }
    if ((signed char)sel < 0) {
        pp = 0;
    } else {
        pp = (void **)(arg0 + ((signed char)sel << 3) + 0x1ec);
    }
    if (pp != 0) {
        acc = (signed char)(acc + *(unsigned char *)((char *)(*(void **)pp) + 0x27));
    }

    return acc;
}
