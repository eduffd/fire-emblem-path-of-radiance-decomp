extern char lbl_80293A88[];
extern char lbl_8028DED0[];

extern void fn_800DF724(void* arg0, short arg1);
extern void OperatorDelete(void* arg0);

void* fn_80151CE0(void* arg0, short arg1) {
    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x40) = lbl_80293A88;
        if (arg0 != 0) {
            *(void**)((char*)arg0 + 0x40) = lbl_8028DED0;
            fn_800DF724(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
