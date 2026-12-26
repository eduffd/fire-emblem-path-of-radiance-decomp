extern void OperatorDelete(void *arg0);
extern unsigned char lbl_80291C50[];
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];

void *fn_8013E314(void *arg0, short arg1) {
    void *p;
    p = arg0;
    if (p != 0) {
        *(unsigned char **)((char *)p + 4) = lbl_80291C50;
        if (p != 0) {
            *(unsigned char **)((char *)p + 4) = lbl_80291DA0;
            if (p != 0) {
                *(unsigned char **)((char *)p + 4) = lbl_802920E0;
            }
        }
        if (arg1 > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}
