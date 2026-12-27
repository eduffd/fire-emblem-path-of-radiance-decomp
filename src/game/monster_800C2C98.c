#pragma opt_propagation off

int fn_800C2C98(unsigned char* arg0, int arg1, int arg2) {
    unsigned char ok;
    int stride;
    char* p;
    unsigned char* q;
    stride = arg1 * 0x18;
    ok = 0;
    p = (char*)arg0 + stride;
    p[-7] = arg2;
    if ((signed char)p[-0x17] == 0 && (signed char)p[-8] == 0 &&
        (signed char)p[-7] == 0 && (signed char)p[-6] == 0 &&
        (signed char)p[-5] == 0 && (unsigned char)p[-4] == 0x80 &&
        (unsigned char)p[-3] == 0x80 && (unsigned char)p[-2] == 0x80 &&
        (unsigned char)p[-1] == 0xff) {
        ok = 1;
    }
    if (ok) {
        q = arg0 + stride;
        arg1 = 0;
        q[-0x18] = arg1;
        p[-0x17] = arg1;
        q[-5] = arg1;
        q[-6] = arg1;
        p[-7] = arg1;
        q[-8] = arg1;
        q[-2] = 0x80;
        q[-3] = 0x80;
        q[-4] = 0x80;
        q[-1] = 0xff;
    }
    return arg1;
}
