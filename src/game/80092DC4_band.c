extern int fn_80105BC0(void *bitset, int id);
extern void *fn_80037C20(char *arg0);
extern void *fn_8001CB64(void *arg);

int fn_80092DC4(char *arg0, unsigned short *arg1) {
    unsigned short w;
    void *p;
    unsigned long long v;

    if ((*arg1 & 0x800) != 0) {
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 6) != 0) {
            return 1;
        }
    }
    if ((*arg1 & 0x200) != 0) {
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 7) != 0) {
            return 1;
        }
    }
    w = *arg1;
    p = fn_80037C20(arg0);
    if (p != 0) {
        v = *(unsigned long long *)fn_8001CB64(p);
        if ((v & 0x40000) != 0) {
            return 0;
        }
    }
    if (p != 0) {
        v = *(unsigned long long *)fn_8001CB64(p);
        if ((v & 0x8000) != 0) {
            w &= ~2;
        }
    }
    if (p != 0) {
        v = *(unsigned long long *)fn_8001CB64(p);
        if ((v & 0x10000) != 0) {
            w &= ~0x10;
        }
    }
    return (*(unsigned short *)(*(int *)(arg0 + 0x18C) + 0x3A) & w) != 0;
}
