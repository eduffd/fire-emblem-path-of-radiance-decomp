extern unsigned char lbl_802A66D8[];
extern char *lbl_80367148;
extern unsigned char lbl_80283828[];

void fn_8000CC88(void) {
    unsigned char *base = lbl_802A66D8;
    unsigned char *e = base;
    int **p = (int **)(base + 0x7000);
    int *q;
    int *r;
    int *s;
    int i;

    for (i = 0; i < 0x100; i++) {
        *(int *)(e + 0x00) = 0;
        *(int *)(e + 0x04) = 0;
        *(int *)(e + 0x08) = 0;
        *(int *)(e + 0x0C) = 0;
        *(int *)(e + 0x10) = 0;
        *(int *)(e + 0x14) = 0;
        *(int *)(e + 0x18) = 0;
        *(int *)(e + 0x1C) = 0;
        *(int *)(e + 0x20) = 0;
        *(int *)(e + 0x24) = 0;
        *(short *)(e + 0x28) = -1;
        e[0x2A] = 0xFF;
        e[0x2B] = 0;
        e[0x2C] = 0;
        e[0x2D] = 0;
        *p = (int *)e;
        p++;
        e[0x2E] = 0;
        e += 0x70;
    }
    *(int *)(base + 0x7424) = 0;
    q = (int *)(base + 0x7424);
    r = (int *)(base + 0x7404);
    s = (int *)(base + 0x7000);
    s[0x100] = 0;
    lbl_80367148 = (char *)s;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
    q[6] = 0;
    q[7] = 0;
    *(int *)(base + 0x7424) = (int)lbl_80283828;
    *(int *)(base + 0x7404) = 0;
    r[1] = 0;
    r[2] = 0;
    r[3] = 0;
    r[4] = 0;
    r[5] = 0;
    r[6] = 0;
    r[7] = 0;
}