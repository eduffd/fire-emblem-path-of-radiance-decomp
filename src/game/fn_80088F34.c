extern void* FindProcInstance(void*);
extern void fn_8000CAF0(void*, int);

extern char lbl_802899CC[];

void fn_80088F34(void) {
    void* p;
    if (FindProcInstance(&lbl_802899CC) != 0) {
        p = FindProcInstance(&lbl_802899CC);
        *(unsigned char*)((char*)p + 0x30) = 0x7b;
    } else {
        fn_8000CAF0(&lbl_802899CC, 5);
    }
}
