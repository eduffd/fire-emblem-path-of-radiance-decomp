extern void DestroyString(void* arg0, short arg1);
extern void OperatorDelete(void* arg0);
extern char lbl_8028DFC8[];

void* fn_800DF724(void* arg0, short arg1) {
    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028DFC8;
        DestroyString((char*)arg0 + 0x1c, -1);
        DestroyString((char*)arg0 + 0x10, -1);
        DestroyString((char*)arg0 + 0x4, -1);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
