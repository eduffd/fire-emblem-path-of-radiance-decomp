extern int sprintf(char*, char*, ...);
extern void fn_800056A0(int);

extern char lbl_802EFFC8[0x20];
extern char lbl_8026A9B0[0xe8];
extern int lbl_80285880[0x11];
extern int lbl_802858C4[9];

extern int fn_80146B10(int);

int fn_8004AF30(unsigned int arg) {
    arg = arg & 0xffff;
    if (arg == 0xffff) {
        return 0;
    }
    if (arg < 1000) {
        return 0;
    }
    return fn_80146B10(arg);
}

int fn_8004AF74(unsigned char* a, int b) {
    int v = a[b + 0xc];
    if (v / 64 == 0 && v % 64 < 32) {
        return 1;
    }
    return 0;
}

int fn_8004AFB4(void* arg, int bit) {
    return (*(unsigned int*)((char*)arg + 0x10) & (1 << bit)) != 0;
}

char* fn_8004AFD4(void* arg, int idx) {
    if ((*(unsigned int*)((char*)arg + 0x10) & (1 << idx)) == 0) {
        idx = 6;
        fn_800056A0(0);
    }
    sprintf(lbl_802EFFC8, lbl_8026A9B0 + 0x9c, lbl_8026A9B0 + 0xa8,
            *(int*)((char*)arg + 4), lbl_80285880[idx],
            lbl_802858C4[*(unsigned char*)((char*)arg + 8)]);
    return lbl_802EFFC8;
}

char* btlanm_tex_path(void* arg, int off) {
    unsigned char* p = (unsigned char*)arg;
    sprintf(lbl_802EFFC8, lbl_8026A9B0 + 0xad, lbl_8026A9B0 + 0xa8,
            *(int*)((char*)arg + 4), p[off + 0xc]);
    return lbl_802EFFC8;
}
