extern unsigned int fn_80019E8C(unsigned int);

extern unsigned int* lbl_80367214;

void fn_801B8798(void) {
    unsigned int* it = lbl_80367214;

    while (*it != 0) {
        *it = fn_80019E8C(*it);
        it[1] = fn_80019E8C(it[1]);
        it += 3;
    }
}
