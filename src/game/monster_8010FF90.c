
extern void fn_800E5A4C(void *, void *);
extern void fn_801C6978(void *);

extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_8032BD5C[];

void fn_8010FF90(void *arg) {
    int *p = (int*)lbl_8032BD5C;
    int i;

    *(int*)((char*)arg + 0x200) = 0;
    *(unsigned char*)((char*)arg + 0) = 0;
    *(unsigned char*)((char*)arg + 1) = 0;
    *(unsigned char*)((char*)arg + 2) = 0;
    *(unsigned char*)((char*)arg + 3) = 0;
    for (i = 0; i < 0x20; i++)
        p[i] = 0;
}

void* fn_80110030(void *p) {
    return ((void**)lbl_8032BD5C)[*(unsigned char*)((char *)p + 0x7)];
}

int fn_80110048(void *p) {
    int i;

    for (i = 0; i < 0x20; i++) {
        if (((void**)lbl_8032BD5C)[i] == 0) {
            ((void**)lbl_8032BD5C)[i] = p;
            goto found;
        }
    }
    i = -1;
found:
    return i;
}

int fn_80110094(void) {
    int *p = (int*)lbl_8032BD5C;
    int i;

    for (i = 0; i < 0x20; i++)
        p[i] = 0;
    return 1;
}

void monster_view_state_clear(void) {
    unsigned char *q = lbl_8032BB58;
    int *p = (int*)lbl_8032BD5C;
    int i;

    for (i = 0; i < 0x20; i++)
        p[i] = 0;
    *(int*)(q + 0x200) = 0;
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
}

void fn_801101D0(void *arg0, void *arg1) {
    void *p = *(void**)((char*)arg0 + 0xe0);

    if (p != 0)
        fn_801C6978(p);
    fn_800E5A4C(arg0, arg1);
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_monster_view_state_clear = (TInitFunc)monster_view_state_clear;