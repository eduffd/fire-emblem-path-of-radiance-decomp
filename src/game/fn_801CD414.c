extern void OperatorDelete(void* arg0);

extern char lbl_8027DD60[];
extern char lbl_8028FDB0[];
extern char lbl_80292230[];
extern char lbl_80298498[];
extern char* lbl_802984C0[];

void* fn_801CD414(void* obj, short flag) {
    void* p;
    p = obj;
    if (p != 0) {
        *(void**)p = lbl_80298498;
        if (p != 0) {
            *(void**)p = lbl_80292230;
            if (p != 0) {
                *(void**)p = lbl_8028FDB0;
            }
        }
        if (flag > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}
