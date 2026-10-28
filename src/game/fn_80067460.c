typedef struct S {
    int w0;
    int w1;
    int w2;
    int w3;
    int w4;
    int w5;
    int w6;
    int w7;
    float f0;
    float f1;
    float f2;
} S;

extern char lbl_80311B04[0x164];
extern S* lbl_80366DDC;

void fn_80067460(S* arg0) {
    if (arg0 == 0) {
        arg0 = (S*)lbl_80311B04;
    }
    lbl_80366DDC = arg0;
}
