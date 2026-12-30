
extern void fn_800056A0(int arg0);
extern void* FindProcInstance(void*);
extern void* CreateProcInstance(void*, int);
extern void fn_80013864(void);
extern void fn_80016180(void);
extern void* GetBMap(void);
extern void fn_80044450(void* arg0, int arg1);
extern void *fn_80046400(void *, void *, void *);
extern void *fn_80046F14(void *arg0, void *arg1, void *arg2, int arg3, int arg4);
extern void* fn_8004721C(void* arg0, void* arg1, void* arg2, int arg3, int arg4);
extern void fn_800498A4(void*, void*, unsigned char);
extern void fn_80049B1C(void*, int);
extern void fn_80049B78(void*, int);
extern void fn_80049BD4(void *, int);
extern void fn_80049C30(void *, int);
extern void fn_80049C8C(void* arg, unsigned char flag);
extern unsigned char fn_80049D58(void *);
extern unsigned char fn_80049D6C(void *);
extern int GetEventProcInstance(void);
extern void fn_8010FE08(unsigned char* arg0, char arg1, char arg2, int arg3);
extern void fn_8010FEEC(unsigned char* arg0, char arg1, char arg2, int arg3, int arg4);
extern void *fn_8010FF24(unsigned char* arg0, char arg1, char arg2, int arg3);
extern void* fn_80127C48(void);
extern void fn_8012942C(void* arg0, int arg1);
extern void fn_80129588(void *, int);
extern void fn_80129708(void *, int);
extern void fn_80129888(void *, int);
extern void fn_80129A84(void *, int);

extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_8032BB58[];
extern int lbl_80367110;

int fn_8019ED7C(void *arg0, void *arg1) {
    void *p;
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;

    if ((lbl_80367110 & 1) != 0) {
        p = fn_8004721C(GetBMap(), arg0, arg1, 0x800, 0x10);
        if (p == 0) {
            fn_800056A0(0);
        } else {
            fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x22);
            count = (int)fn_80046400(GetBMap(), p, entries);
            ptr = entries;
            for (i = 0; i < count; i++) {
                node = *ptr;
                if (!fn_80049D58(node)) {
                    fn_80049BD4(node, 0);
                }
                ptr++;
            }
            fn_80044450(GetBMap(), 1);
            fn_80016180();
        }
        return 0;
    }
    {
    void *p = fn_8004721C(GetBMap(), arg0, arg1, 0x800, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_80129888(p, GetEventProcInstance());
    fn_8010FE08(lbl_8032BB58, *(signed char *)p, *((signed char *)p + 1), 0x22);
    fn_80013864();
    return 1;
    }
}


int fn_8019EEE0(void *arg0, void *arg1) {
    void *p;
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;

    if ((lbl_80367110 & 1) != 0) {
        p = fn_8004721C(GetBMap(), arg0, arg1, 0x800, 0x10);
        if (p == 0) {
            fn_800056A0(0);
        } else {
            fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x22, 0);
            count = (int)fn_80046400(GetBMap(), p, entries);
            ptr = entries;
            for (i = 0; i < count; i++) {
                node = *ptr;
                if (!fn_80049D6C(node)) {
                    fn_80049C30(node, 0);
                }
                ptr++;
            }
            fn_80044450(GetBMap(), 1);
            fn_80016180();
        }
        return 0;
    }
    {
    void *p = fn_8004721C(GetBMap(), arg0, arg1, 0x800, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_80129A84(p, GetEventProcInstance());
    fn_8010FEEC(lbl_8032BB58, *(signed char *)p, *((signed char *)p + 1), 0x22, 0);
    fn_80013864();
    return 1;
    }
}


int fn_8019F04C(void *arg0, void *arg1) {
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;
    void *p;

    p = fn_8004721C(GetBMap(), arg0, arg1, 0x800, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x22);
    count = (int)fn_80046400(GetBMap(), p, entries);
    ptr = entries;
    for (i = 0; i < count; i++) {
        node = *ptr;
        if (!fn_80049D58(node)) {
            fn_80049BD4(node, 0);
        }
        ptr++;
    }
    fn_80044450(GetBMap(), 1);
    fn_80016180();
    return 1;
}

int fn_8019F13C(void *arg0, void *arg1) {
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;
    void *p;

    p = fn_8004721C(GetBMap(), arg0, arg1, 0x800, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x22, 0);
    count = (int)fn_80046400(GetBMap(), p, entries);
    ptr = entries;
    for (i = 0; i < count; i++) {
        node = *ptr;
        if (!fn_80049D6C(node)) {
            fn_80049C30(node, 0);
        }
        ptr++;
    }
    fn_80044450(GetBMap(), 1);
    fn_80016180();
    return 1;
}

int fn_8019F230(void* arg0, void* arg1) {
    void* p = fn_8004721C(GetBMap(), arg0, arg1, 0x200, 0x410);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8012942C(p, GetEventProcInstance());
    fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x23, 0);
    fn_80013864();
    return 1;
}

int fn_8019F2D0(void* arg0, void* arg1) {
    void *p;
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;
    void *q;
    void *r;

    if ((lbl_80367110 & 1) != 0) {
        p = fn_8004721C(GetBMap(), arg0, arg1, 0x1000, 0x10);
        if (p == 0) {
            fn_800056A0(0);
        } else {
            fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x21);
            q = fn_8010FF24(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4);
            if (q != 0) {
                *(unsigned char*)((char*)q + 4) = *(unsigned char*)((char*)q + 5);
            }
            fn_80049B1C(p, 0);
            r = fn_80046F14(GetBMap(), arg0, arg1, 0x800, 0);
            if (r != 0) {
                count = (int)fn_80046400(GetBMap(), r, entries);
                ptr = entries;
                for (i = 0; i < count; i++) {
                    node = *ptr;
                    if (!fn_80049D58(node)) {
                        fn_80049BD4(node, 0);
                    }
                    ptr++;
                }
            }
            fn_80044450(GetBMap(), 1);
            fn_80016180();
        }
        return 0;
    }
    {
    void *p = fn_8004721C(GetBMap(), arg0, arg1, 0x1000, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x21);
    q = fn_8010FF24(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4);
    if (q != 0) {
        *(unsigned char*)((char*)q + 4) = *(unsigned char*)((char*)q + 5);
    }
    fn_80129588(p, GetEventProcInstance());
    fn_80013864();
    return 1;
    }
}


int fn_8019F4A8(void* arg0, void* arg1) {
    void *p;
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;
    void *q;
    void *r;

    if ((lbl_80367110 & 1) != 0) {
        p = fn_8004721C(GetBMap(), arg0, arg1, 0x1000, 0x10);
        if (p == 0) {
            fn_800056A0(0);
        } else {
            fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x21, 0);
            q = fn_8010FF24(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4);
            if (q != 0) {
                *(unsigned char*)((char*)q + 4) = 0;
            }
            fn_80049B78(p, 0);
            r = fn_80046F14(GetBMap(), arg0, arg1, 0x800, 0);
            if (r != 0) {
                count = (int)fn_80046400(GetBMap(), r, entries);
                ptr = entries;
                for (i = 0; i < count; i++) {
                    node = *ptr;
                    if (!fn_80049D6C(node)) {
                        fn_80049C30(node, 0);
                    }
                    ptr++;
                }
            }
            fn_80044450(GetBMap(), 1);
            fn_80016180();
        }
        return 0;
    }
    {
    void *p = fn_8004721C(GetBMap(), arg0, arg1, 0x1000, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x21, 0);
    q = fn_8010FF24(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4);
    if (q != 0) {
        *(unsigned char*)((char*)q + 4) = 0;
    }
    fn_80129708(p, GetEventProcInstance());
    fn_80013864();
    return 1;
    }
}


int fn_8019F688(void *arg0, void *arg1) {
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;
    void *p;
    void *q;
    void *r;

    p = fn_8004721C(GetBMap(), arg0, arg1, 0x1000, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x21);
    q = fn_8010FF24(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4);
    if (q != 0) {
        *(unsigned char*)((char*)q + 4) = *(unsigned char*)((char*)q + 5);
    }
    fn_80049B1C(p, 0);
    r = fn_80046F14(GetBMap(), arg0, arg1, 0x800, 0);
    if (r != 0) {
        count = (int)fn_80046400(GetBMap(), r, entries);
        ptr = entries;
        for (i = 0; i < count; i++) {
            node = *ptr;
            if (!fn_80049D58(node)) {
                fn_80049BD4(node, 0);
            }
            ptr++;
        }
    }
    fn_80044450(GetBMap(), 1);
    fn_80016180();
    return 1;
}

int fn_8019F7CC(void *arg0, void *arg1) {
    void *entries[10];
    int count;
    int i;
    void *node;
    void **ptr;
    void *p;
    void *q;
    void *r;

    p = fn_8004721C(GetBMap(), arg0, arg1, 0x1000, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x21, 0);
    q = fn_8010FF24(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4);
    if (q != 0) {
        *(unsigned char*)((char*)q + 4) = 0;
    }
    fn_80049B78(p, 0);
    r = fn_80046F14(GetBMap(), arg0, arg1, 0x800, 0);
    if (r != 0) {
        count = (int)fn_80046400(GetBMap(), r, entries);
        ptr = entries;
        for (i = 0; i < count; i++) {
            node = *ptr;
            if (!fn_80049D6C(node)) {
                fn_80049C30(node, 0);
            }
            ptr++;
        }
    }
    fn_80044450(GetBMap(), 1);
    fn_80016180();
    return 1;
}

int fn_8019F914(void* arg0, void* arg1) {
    void* p = fn_8004721C(GetBMap(), arg0, arg1, 0x80000, 0x10);
    if (p == 0) return 0;
    fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x29, 0);
    fn_80049C8C(p, 0);
    fn_80044450(GetBMap(), 1);
    fn_80016180();
    return 1;
}

int fn_8019F9B4(void* arg0, void* arg1) {
    void* p = fn_8004721C(GetBMap(), arg0, arg1, 0x80000, 0x10);
    if (p == 0) return 0;
    fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x29);
    fn_80049C8C(p, 1);
    fn_80044450(GetBMap(), 1);
    fn_80016180();
    return 1;
}

int fn_8019FA50(void* arg0, void* arg1, int arg2) {
    void* p;
    void* proc;
    unsigned int q;

    p = fn_8004721C(GetBMap(), arg0, arg1, 0x200, 0x410);
    if (p == 0) {
        return 0;
    }
    switch (arg2) {
    case 0:
    case 4:
        fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x28, 0);
        break;
    case 1:
    case 3:
        fn_8010FE08(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 0x28);
        break;
    }
    switch (arg2) {
    case 0:
        if ((lbl_80367110 & 1) != 0) {
            arg2 = 4;
        }
        break;
    case 1:
        if ((lbl_80367110 & 1) != 0) {
            arg2 = 3;
        }
        break;
    case 2:
        if ((lbl_80367110 & 1) != 0) {
            return 0;
        }
        break;
    }
    switch (arg2) {
    case 0:
    case 1:
    case 2:
        proc = FindProcInstance(lbl_80296FA8);
        proc = proc != 0 ? proc : CreateProcInstance(lbl_80296FA8, (int)((q = (unsigned int)fn_80127C48()) == 0 ? (unsigned int)GetEventProcInstance() : q));
        fn_800498A4(p, proc, (unsigned char)arg2);
        break;
    case 3:
    case 4:
        fn_800498A4(p, 0, (unsigned char)arg2);
        break;
    }
    return 1;
}
