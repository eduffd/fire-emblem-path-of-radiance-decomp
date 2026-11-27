extern void fn_800C428C(void* arg0);

extern char lbl_8027DD60[];
extern char lbl_8028FDB0[];
extern char lbl_80292230[];
extern char lbl_80298498[];
extern char* lbl_802984C0[];

void* fn_801CD414(void* obj, short flag) {
    void* p;
    p = obj;
    if (p != 0) {
        *(void**)p = lbl_80298498;
        if (p != 0) {
            *(void**)p = lbl_80292230;
            if (p != 0) {
                *(void**)p = lbl_8028FDB0;
            }
        }
        if (flag > 0) {
            fn_800C428C(p);
        }
    }
    return p;
}

void* fn_801CD480(int arg0, short arg1, short arg2) {
    int count = 0;
    short step;
    char** p;
    char** q;
    char* entry;

    if (arg0 == 0) {
        p = lbl_802984C0;
    } else {
        p = 0;
    }
    while (**p != 0xa) {
        p++;
        count++;
    }
    step = count + 1;
    if (arg0 == 0) {
        q = lbl_802984C0;
    } else {
        q = 0;
    }
    entry = q[arg1 + step * arg2];
    if (entry != 0) {
        return entry;
    }
    return (char*)((int)lbl_8027DD60 + 0x16);
}

int fn_801CD508(int arg0) {
    int count = 0;
    char** p;

    if (arg0 == 0) {
        p = lbl_802984C0;
    } else {
        p = 0;
    }
    while (**p != 0xa) {
        p++;
        count++;
    }
    return count;
}

int fn_801CD548(int arg0) {
    int count = 0;
    char** p;
    int i = 0;
    short step;
    char** q;

    if (arg0 == 0) {
        p = lbl_802984C0;
    } else {
        p = 0;
    }
    while (**p != 0xa) {
        p++;
        count++;
    }
    step = count + 1;
    if (arg0 == 0) {
        q = lbl_802984C0;
    } else {
        q = 0;
    }
    while (*q != 0) {
        q += step;
        i++;
    }
    return i;
}
