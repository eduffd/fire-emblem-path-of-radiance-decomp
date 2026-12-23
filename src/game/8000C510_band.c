extern unsigned char lbl_802A66D8[];
extern char lbl_802AD6D8[];
extern char *lbl_80367148;
extern void DestroyProcInstance(void *);

int fn_8000C510(void) {
    return ((int)lbl_80367148 - (int)lbl_802AD6D8) / 4;
}

void fn_8000C52C(int arg0) {
    char *t = lbl_80367148 - 4;
    lbl_80367148 = t;
    *(int *)t = arg0;
}

#pragma push
#pragma inline_depth(0)
int fn_8000C540(void) {
    char *t = lbl_80367148;
    unsigned int v = *(unsigned int *)t;
    unsigned char *e;
    int i;

    if (v != 0) {
        lbl_80367148 = t + 4;
        return v;
    }
    e = lbl_802A66D8;
    for (i = 0; i < 0x100; i++) {
        if (*(unsigned int *)e != 0 && (e[0x2C] & 0x10) != 0) {
            DestroyProcInstance(e);
            return fn_8000C540();
        }
        e += 0x70;
    }
    return 0;
}
#pragma pop

void fn_8000C5B8(unsigned char *arg0) {
    unsigned char *q;

    if ((arg0[0x2C] & 0x02) == 0) {
        return;
    }
    arg0[0x2C] &= ~0x02;
    q = *(unsigned char **)(arg0 + 0x18);
    q[0x2D] = q[0x2D] - 1;
}

void fn_8000C5E0(unsigned char *arg0) {
    unsigned char *q;

    if (*(unsigned char **)(arg0 + 0x18) != 0) {
        arg0[0x2C] |= 0x02;
        q = *(unsigned char **)(arg0 + 0x18);
        q[0x2D] = q[0x2D] + 1;
    }
}