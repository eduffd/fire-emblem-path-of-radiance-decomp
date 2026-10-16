typedef struct Head {
    unsigned int field000;
    unsigned int field004;
    unsigned char field008;
} Head;

int fn_80015610(Head* a, Head* b) {
    if (a->field008 == b->field008) {
        return 0;
    }
    if (a->field008 == 1 || b->field008 == 1) {
        return 1;
    }
    return 2;
}
