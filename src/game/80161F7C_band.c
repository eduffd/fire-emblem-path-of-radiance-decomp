extern char lbl_80293AD8[];
extern char lbl_80293B10[];
extern int lbl_803680C8;
extern int lbl_803680CC;
extern int lbl_803680D0;

extern void fn_8006EDA0(void* arg0);
extern unsigned char fn_8005BA10(void* arg0);
extern void fn_8005C8B4(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);

void fn_80161F7C(void* arg) {
    if (--lbl_803680D0 == 0) {
        fn_8006EDA0(&lbl_803680C8);
        fn_8006EDA0(&lbl_803680CC);
    }
}

unsigned char fn_80161FB8(void* arg) {
    int result = 0;

    if (fn_8005BA10(*(void**)(lbl_80293AD8 + 8))) {
        if (fn_8005BA10(*(void**)(lbl_80293AD8 + 0xC))) {
            result = 1;
        }
    }
    return (unsigned char)result;
}

void fn_80162018(void* arg) {
    fn_8005C8B4(*(void**)(lbl_80293AD8 + 8));
    fn_8005C8B4(*(void**)(lbl_80293AD8 + 0xC));
}

void fn_80162054(void) {
    if (lbl_803680D0++ == 0) {
        fn_8006EEFC(&lbl_803680C8, *(void**)(lbl_80293AD8 + 8));
        fn_8006EEFC(&lbl_803680CC, *(void**)(lbl_80293AD8 + 0xC));
    }
}

void* fn_801620AC(void) {
    return *(void**)(lbl_80293B10 + 4);
}
