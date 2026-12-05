struct T_80330708 {
    unsigned char pad0[0x9c];
    unsigned char b9c7:1;
    unsigned char b9c6:1;
    unsigned char b9c5:1;
    unsigned char b9c4:1;
    unsigned char b9c3:1;
    unsigned char f9c2:1;
    unsigned char f9c1:1;
    unsigned char b9c0:1;
    unsigned char b9d7:1;
    unsigned char b9d6:1;
    unsigned char b9d5:1;
    unsigned char b9d4:1;
    unsigned char b9d3:1;
    unsigned char b9d2:1;
    unsigned char b9d1:1;
    unsigned char b9d0:1;
    unsigned char b9e7:1;
    unsigned char b9e6:1;
    unsigned char b9e5:1;
    unsigned char b9e4:1;
    unsigned char b9e3:1;
    unsigned char b9e2:1;
    unsigned char b9e1:1;
    unsigned char b9e0:1;
    unsigned char b9f7:1;
    unsigned char f9f6:1;
    unsigned char b9f5:1;
    unsigned char b9f4:1;
    unsigned char b9f3:1;
    unsigned char b9f2:1;
    unsigned char b9f1:1;
    unsigned char b9f0:1;
};

extern struct T_80330708 lbl_80330708;

void fn_801268D4(int arg0) {
    struct T_80330708 *p = &lbl_80330708;
    if (arg0 == 1) {
        p->f9c2 = 1;
    } else {
        p->f9c2 = 0;
    }
}
