typedef struct Rec {
    unsigned int field000;
    unsigned int field004;
    unsigned char field008;
} Rec;
void fn_8001594C(Rec* arg, int val) {
    arg->field000 = 0;
    arg->field004 = 0;
    arg->field008 = val;
}
