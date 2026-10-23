extern void* lbl_803672AC;

int fn_80040824(void) {
    unsigned int* g;

    g = (unsigned int*)lbl_803672AC;
    if (g == 0) {
        return 0;
    }
    return (g[25] >> 30) & 1;
}
