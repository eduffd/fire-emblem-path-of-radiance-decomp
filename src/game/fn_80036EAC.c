int fn_80036EAC(unsigned char* arg0, int arg1) {
    unsigned char* sub;
    unsigned char* e;
    unsigned char v;
    int r;

    sub = *(unsigned char**)(arg0 + 0x188);
    e = *(unsigned char**)(sub + 0x50) + arg1 * 8 + 8;
    r = 3;
    if (e == 0) {
        v = 0;
    } else if (arg0[arg1 + 0x214] <= e[4]) {
        v = 0;
    } else if (arg0[arg1 + 0x214] <= e[5]) {
        v = 1;
    } else if (arg0[arg1 + 0x214] <= e[6]) {
        v = 2;
    } else {
        v = 3;
    }
    switch (v) {
    case 0:
        r = 1;
        break;
    case 1:
        r = 2;
        break;
    case 2:
        r = 3;
        break;
    }
    return r;
}
