typedef struct P {
    int x;
    int y;
} P;

typedef struct S {
    int w0;
    int w1;
    P p0;
    int w4;
    P p1;
    int w7;
    float f0;
    float f1;
    float f2;
} S;

void fn_800673E4(S* arg0, S* arg1) {
    arg1->w0 = arg0->w0;
    arg1->w1 = arg0->w1;
    arg1->p0 = arg0->p0;
    arg1->w4 = arg0->w4;
    arg1->p1 = arg0->p1;
    arg1->w7 = arg0->w7;
    arg1->f0 = arg0->f0;
    arg1->f1 = arg0->f1;
    arg1->f2 = arg0->f2;
}
