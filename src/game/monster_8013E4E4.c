extern void OperatorDelete(void* arg0);

extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];

typedef struct W {
    void* f0;
    unsigned char* f4;
} W;

void* fn_8013E4E4(W* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f4 = (unsigned char*)&lbl_80291DA0;
        if (arg0 != 0) {
            arg0->f4 = (unsigned char*)&lbl_802920E0;
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

void* fn_8013E540(W* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f4 = (unsigned char*)&lbl_802920E0;
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}