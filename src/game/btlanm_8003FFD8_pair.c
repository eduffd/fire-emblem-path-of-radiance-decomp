extern void fn_8003FFF8(void);
extern void* lbl_803672AC;
extern void fn_80044450(void*, int);

void fn_8003FFD8(void) {
    fn_8003FFF8();
}

void fn_8003FFF8(void) {
    void* p;

    p = lbl_803672AC;
    if (p != 0) {
        fn_80044450(p, 0);
    }
}
