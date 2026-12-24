typedef struct Link {
    struct Link* f0;
    struct Link* f4;
    unsigned long f8;
} Link;

typedef struct Work {
    unsigned char pad00[0x30];
    unsigned char f30;
    unsigned char pad31[3];
    unsigned long f34;
    Link f38;
} Work;

extern void fn_8013FC68(void** out, unsigned long* count, void** node);
extern void fn_8013FCE0(void** out, unsigned long* count, void** n0,
                        void** n1);
extern unsigned char lbl_80367AD8;

void fn_8013FEC0(Work* work) {
    work->f30 = work->f30 - 1;
}

void fn_8013FED0(Work* work) {
    work->f30 = work->f30 + 1;
}

int fn_8013FEE0(void) {
    return lbl_80367AD8--;
}

int fn_8013FEF0(void) {
    return lbl_80367AD8++;
}

void MoveWorkValueToEnd(Work* work, void* val) {
    void* a;
    void* b;
    void* c;
    void* d;

    if (val != 0) {
        Link* end = &work->f38;
        Link* it = end->f4;
        while (it != end && it->f8 != (unsigned long)val) {
            it = it->f4;
        }
        if (it != end) {
            a = it;
            fn_8013FC68(&b, &work->f34, &a);
            c = end;
            fn_8013FCE0(&d, &work->f34, &c, &val);
        }
    }
}
