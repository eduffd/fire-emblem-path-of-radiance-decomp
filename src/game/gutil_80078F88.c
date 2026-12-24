
extern void ProcJumpToLabel(void *, int);

extern unsigned char BMapMenuState[];
extern unsigned char lbl_8036723A;

int fn_80078F88(void *p) {
    if (lbl_8036723A == 9) {
        char *q = *(char **)((char *)p + 4);
        void (*f)(void *) = *(void (**)(void *))(q + 4);
        *(char **)((char *)p + 4) = q + 8;
        f(p);
        *(char **)((char *)p + 4) = *(char **)((char *)p + 4) - 8;
    }
    *(char **)((char *)p + 4) = *(char **)((char *)p + 4) + 8;
    return 1;
}

int fn_80078FF0(void *p) {
    char *q = *(char **)((char *)p + 4);
    *(char **)((char *)p + 4) = q + 4;
    return 1;
}

int fn_80079004(void *p) {
    char *q = *(char **)((char *)p + 4);
    *(char **)((char *)p + 4) = q + 4;
    return 1;
}

int fn_80079018(void *p) {
    if (lbl_8036723A == 9) {
        ProcJumpToLabel(p, (*(unsigned int *)*(void **)((char *)p + 4) >> 16) & 0xff);
    }
    *(char **)((char *)p + 4) = *(char **)((char *)p + 4) + 4;
    return 1;
}

int fn_8007906C(void *p) {
    unsigned int v = *(unsigned int *)*(void **)((char *)p + 4);
    if ((v >> 24) == BMapMenuState[8]) {
        ProcJumpToLabel(p, (v >> 16) & 0xff);
    }
    *(char **)((char *)p + 4) = *(char **)((char *)p + 4) + 4;
    return 1;
}