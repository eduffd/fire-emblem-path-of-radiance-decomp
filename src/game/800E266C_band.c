extern void* fn_800DF724(void* arg0, short arg1);
extern void OperatorDelete(void* arg0);
extern char lbl_8028E058[];
extern char lbl_8028E090[];

void* fn_800E266C(void* arg0, short arg1) {
    if (arg0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028E090;
        fn_800DF724(arg0, 0);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

void* fn_800E26CC(void* arg0, short arg1) {
    if (arg0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028E058;
        if (arg0) {
            *(void**)((char*)arg0 + 0x40) = lbl_8028E090;
            fn_800DF724(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
