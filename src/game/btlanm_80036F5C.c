int fn_80036F5C(unsigned char* arg0, int arg1) {
    unsigned char* sub;
    unsigned char* e;
    unsigned c;

    sub = *(unsigned char**)(arg0 + 0x188);
    e = *(unsigned char**)(sub + 0x50) + arg1 * 8 + 8;
    if (e == 0) return 0;
    c = arg0[arg1 + 0x214];
    if (c <= e[4]) return 0;
    if (c <= e[5]) return 1;
    return (c <= e[6]) ? 2 : 3;
}
