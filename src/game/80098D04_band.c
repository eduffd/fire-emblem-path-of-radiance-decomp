extern void fn_8018CAD8(int, int, void*);
extern void fn_80055204(void*, int);
extern void FindNamedEntry(void);
extern void* fn_80098140(void);
extern void* fn_80098110(void);
extern void fn_8018CA68(void*);
extern void fn_8009799C(void);
extern void* fn_800980E8(int);
extern void* fn_800980D4(int);
extern int fn_80098568(void*);
extern void fn_80184C7C(void*, int, int, int);
extern void fn_80050BF4(void*, int);
extern void fn_80183B24(void*, void*);

void fn_80098D04(void* arg0) {
    fn_8018CAD8(100, 30, arg0);
}

void fn_80098D30(void* arg0) {
    void* a;
    void* b;
    fn_80055204(*(void**)(*(void**)((char*)arg0 + 0x38)), 0);
    FindNamedEntry();
    a = fn_80098140();
    b = fn_80098110();
    fn_8018CAD8(0x32, 0x1E, arg0);
    fn_8018CA68(a);
    fn_8018CA68(b);
}

void fn_80098DA4(void) {
    int i;
    void* p;
    fn_8009799C();
    for (i = 0; i < 3; i++) {
        p = fn_800980E8(i);
        if (p == 0) {
            continue;
        }
        if ((fn_80098568(fn_800980D4(i)) & 0xFF) != 0) {
            continue;
        }
        fn_80184C7C(p, 0, 0x18, 0);
    }
}

void fn_80098E1C(void* arg0) {
    int i;
    void* p;
    for (i = 0; i < 3; i++) {
        p = fn_800980E8(i);
        if (p == 0) {
            continue;
        }
        fn_80050BF4(p, 0);
        if ((fn_80098568(fn_800980D4(i)) & 0xFF) == 0) {
            continue;
        }
        fn_80183B24(p, arg0);
    }
}
