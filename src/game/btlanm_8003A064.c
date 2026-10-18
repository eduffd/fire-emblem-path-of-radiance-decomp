extern unsigned char fn_80105BC0(void *bitset, int id);
extern char *fn_80019E8C(char *str);
extern char *fn_800A88E0(void *obj);
extern char lbl_8026A3A8[];

char *fn_8003A064(char *arg0) {
    char *r;

    if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 2) == 0) {
        return fn_800A88E0(*(void **)(arg0 + 0x188));
    }
    if (*(void **)(arg0 + 0x188) == fn_80019E8C(lbl_8026A3A8 + 0x75)) {
        r = lbl_8026A3A8 + 0x7d;
    } else if (*(void **)(arg0 + 0x188) == fn_80019E8C(lbl_8026A3A8 + 0x94)) {
        r = lbl_8026A3A8 + 0x88;
    } else {
        r = fn_800A88E0(*(void **)(arg0 + 0x188));
    }
    return r;
}

char *fn_8003A114(char *arg0) {
    char *r;

    if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 2) == 0) {
        return *(char **)((char *)*(void **)(arg0 + 0x188) + 0xc);
    }
    if (*(void **)(arg0 + 0x188) == fn_80019E8C(lbl_8026A3A8 + 0x75)) {
        r = lbl_8026A3A8 + 0x9d;
    } else if (*(void **)(arg0 + 0x188) == fn_80019E8C(lbl_8026A3A8 + 0x94)) {
        r = lbl_8026A3A8 + 0xa6;
    } else {
        r = *(char **)((char *)*(void **)(arg0 + 0x188) + 0xc);
    }
    return r;
}
