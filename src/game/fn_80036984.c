unsigned char fn_80036984(unsigned char* arg0, int arg1) {
    unsigned char* p;
    unsigned char v;
    p = &arg0[arg1];
    v = p[0x214];
    p[0x214] = v + 1;
    return v;
}
