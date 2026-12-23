extern void fn_80024398(void*, void*, int);
extern int fn_80105BC0(void*, int);
extern unsigned char fn_80091D74(void*);
extern void fn_8003C15C(void*);
extern void DestroyProcInstance(void*);
extern void fn_80183BE4(void*, void*);

extern unsigned char lbl_802EF4C8[0x18];
extern unsigned char lbl_80367414[8];
extern unsigned char lbl_80311F40[];
extern unsigned char lbl_80311F50[];
extern unsigned char lbl_80311F60[];

void fn_80073CE4(void* arg0) {
    unsigned char flags = 0;

    if ((unsigned char)fn_80105BC0((char*)*(void**)lbl_802EF4C8 + 0x1bc, 9) != 0) {
        flags |= 1;
    }
    if (fn_80091D74(*(void**)lbl_802EF4C8) != 0) {
        flags |= 2;
    }
    switch (flags) {
    case 3:
        fn_8003C15C(*(void**)lbl_802EF4C8);
        DestroyProcInstance(arg0);
        break;
    case 2:
    default:
        fn_80183BE4(*(void**)lbl_802EF4C8, arg0);
        break;
    }
}

void fn_80073DA4(void* arg0) {
    fn_80024398(lbl_80311F60, arg0, 0);
}

void fn_80073DD4(void* arg0) {
    fn_80024398(lbl_80311F50, arg0, 0);
}

void fn_80073E04(void* arg0) {
    fn_80024398(lbl_80311F40, arg0, 0);
}

void fn_80073E34(void* arg0) {
    lbl_802EF4C8[8] = 0;
    fn_80024398(lbl_80367414, arg0, 0);
}
