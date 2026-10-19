struct GateEnt {
    void *ptr;
    unsigned char pad4;
    unsigned char flag;
};

extern int fn_80105BC0(void *bitset, int id);
extern void *fn_8001CB64(void *entry);
extern void *fn_8000D354(void *arg);

int fn_80038A48(char *arg0) {
    int acc = 0;
    int sel;
    int i;
    void **pp;
    int u;
    char *a;
    char *b;
    signed char v;
    int cap;
    int g;
    signed char c2;
    int cap2;
    void *res;
    void *x;
    void *r;

    u = *(unsigned char *)(arg0 + 0x1a8);

    a = *(char **)(arg0 + 0x18c);
    b = *(char **)(arg0 + 0x188);
    cap = *(signed char *)(a + 0x4c);
    v = (signed char)(*(unsigned char *)(b + 0x1d) + *(unsigned char *)(a + 0x44) + *(unsigned char *)(arg0 + 0x1ab));
    if (v > cap) {
        v = cap;
    }
    if ((signed char)v < 0) {
        v = 0;
    }

    g = 0;
    sel = -1;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1cc))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1cc))[i].ptr != 0) {
            sel = i;
            break;
        }
    }
    if ((signed char)sel < 0) {
        pp = 0;
    } else {
        pp = (void **)(arg0 + ((signed char)sel << 3) + 0x1cc);
    }
    if (pp != 0) {
        g = *(unsigned char *)((char *)(*(void **)pp) + 0x1f);
    }

    sel = -1;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1ec))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1ec))[i].ptr != 0) {
            sel = i;
            break;
        }
    }
    if ((signed char)sel < 0) {
        pp = 0;
    } else {
        pp = (void **)(arg0 + ((signed char)sel << 3) + 0x1ec);
    }
    if (pp != 0) {
        g = (signed char)(g + *(unsigned char *)((char *)(*(void **)pp) + 0x1f));
    }

    if ((signed char)u <= (signed char)(v + g) / 2 && (unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x10) != 0) {
        a = *(char **)(arg0 + 0x18c);
        b = *(char **)(arg0 + 0x188);
        cap2 = *(signed char *)(a + 0x50);
        c2 = (signed char)(*(unsigned char *)(b + 0x21) + *(unsigned char *)(a + 0x48) + *(unsigned char *)(arg0 + 0x1af));
        if (c2 > cap2) {
            c2 = cap2;
        }
        if ((signed char)c2 < 0) {
            c2 = 0;
        }
        acc = (signed char)((signed char)c2 / 2);
    }

    if ((*(unsigned int *)(arg0 + 0x1a0) & 2) != 0 && (unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x16) == 0) {
        a = *(char **)(arg0 + 0x18c);
        b = *(char **)(arg0 + 0x188);
        cap2 = *(signed char *)(a + 0x50);
        c2 = (signed char)(*(unsigned char *)(b + 0x21) + *(unsigned char *)(a + 0x48) + *(unsigned char *)(arg0 + 0x1af));
        if (c2 > cap2) {
            c2 = cap2;
        }
        if ((signed char)c2 < 0) {
            c2 = 0;
        }
        acc = (signed char)(acc - ((signed char)acc + (signed char)c2) / 2);
    }

    sel = -1;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1cc))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1cc))[i].ptr != 0) {
            sel = i;
            break;
        }
    }
    if ((signed char)sel < 0) {
        pp = 0;
    } else {
        pp = (void **)(arg0 + ((signed char)sel << 3) + 0x1cc);
    }
    if (pp != 0) {
        acc = (signed char)(acc + *(unsigned char *)((char *)(*(void **)pp) + 0x23));
    }

    sel = -1;
    for (i = 0; i < 4; i++) {
        if (((((struct GateEnt *)(arg0 + 0x1ec))[i].flag >> 7) & 1) && ((struct GateEnt *)(arg0 + 0x1ec))[i].ptr != 0) {
            sel = i;
            break;
        }
    }
    if ((signed char)sel < 0) {
        pp = 0;
    } else {
        pp = (void **)(arg0 + ((signed char)sel << 3) + 0x1ec);
    }
    if (pp != 0) {
        acc += *(unsigned char *)((char *)(*(void **)pp) + 0x23);
        res = fn_8001CB64(pp);
        if ((*(unsigned long long *)res & 0x200000000ULL) != 0) {
            x = *(void **)(*(char **)(arg0 + 0x18c) + 0xc);
            r = x != 0 ? fn_8000D354(x) : 0;
            acc = (signed char)(acc - ((signed char)*(unsigned char *)(*(char **)(arg0 + 0x18c) + 0x48) - (signed char)*(unsigned char *)((char *)r + 0x48)) / 2);
        }
    }

    return acc;
}
