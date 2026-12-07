extern int fn_80019E04(unsigned int);

extern unsigned int lbl_8028F5F8[];

void fn_8010F970(void) {
    unsigned int* p = lbl_8028F5F8;

    while (p[0] != 0) {
        p[1] = fn_80019E04(p[0]);
        p += 3;
    }
}

void* fn_8010F9BC(void* arg0, char arg1, char arg2, unsigned char arg3) {
    int count = ((int*)arg0)[0x80];
    char* p = (char*)arg0;
    int i;

    for (i = 0; i < count; i++) {
        signed char px = (signed char)p[0];
        signed char py = (signed char)p[1];
        int dx = arg1 - px;
        int dy = arg2 - py;

        if (dx * dx + dy * dy <= 1) {
            if (arg3 == 0 || arg3 == (unsigned char)p[2]) {
                return p;
            }
        }
        p += 8;
    }
    return 0;
}