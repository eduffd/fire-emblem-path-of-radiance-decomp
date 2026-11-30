/* Seven-function band of game/monster_800B7A80.s: .text 0x800B92EC-0x800B9630. */

extern unsigned int lbl_80367110;

extern unsigned int fn_801CF760(void);
extern int fn_801CFDBC(int, int);
extern int fn_801CFDD4(void);
extern int fn_801CFE80(int, int);
extern int fn_801CFEA4(int, int);
extern int fn_801CFEF4(int, int);
extern int fn_801D0200(void);
extern int fn_801D027C(int, int);

int fn_800B92EC(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801CFDBC(r, arg1);
    return 1;
}

int fn_800B9368(unsigned int arg0) {
    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    if (fn_801CF760() == 0) {
        return 0;
    }
    fn_801CFDD4();
    return 1;
}

int fn_800B93D4(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801CFE80(r, arg1);
    return 1;
}

int fn_800B9450(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801CFEA4(r, arg1);
    return 1;
}

int fn_800B94CC(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801CFEF4(r, arg1);
    return 1;
}

int fn_800B9548(unsigned int arg0) {
    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    if (fn_801CF760() == 0) {
        return 0;
    }
    fn_801D0200();
    return 1;
}

int fn_800B95B4(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801D027C(r, arg1);
    return 1;
}
