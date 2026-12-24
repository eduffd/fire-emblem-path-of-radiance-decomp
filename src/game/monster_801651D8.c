extern void fn_8013F2A4(void* arg0, int arg1);
extern void OperatorDelete(void* arg0);

extern unsigned char lbl_80293B74[];
extern unsigned char lbl_80293BB8[];

typedef struct V {
    void* f0;
} V;

void* fn_801651E0(V* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f0 = (void*)&lbl_80293B74;
        if (arg0 != 0) {
            arg0->f0 = (void*)&lbl_80293BB8;
            fn_8013F2A4(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}