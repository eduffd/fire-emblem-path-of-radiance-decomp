extern void fn_801CFEF4(void* arg0, int arg1);

/* fn_801CFDD4/fn_801D0200 walker law (row 1507): the byte test/store walks
 * are fully-unrolled IVR loops - the access must be spelled
 * base + i*stride + off with no pointer variable, so mwcc strength-reduces
 * the base into an advancing pointer, materializes ONE stride-pair advance
 * (addi 2*stride after the first two accesses) and tiles the rest as
 * displacements. A named pointer advanced at the loop tail (p += s) folds
 * the advance into lbzu update-form loads instead; straight-line ifs
 * rematerialize the store constant per site. */
void fn_801CFDD4(void* arg0) {
    int i;

    for (i = 0; i < 10; i++) {
        char* p = (char*)arg0 + i * 0xe + 0x61;
        if (*(signed char*)p) {
            *(signed char*)p = 0x63;
        }
    }
}

void fn_801CFE80(void* arg0, int arg1) {
    char* p = (char*)arg0 + arg1 * 0xe + 0x60;

    if (*(signed char*)(p + 1)) {
        *(signed char*)(p + 1) = 0x63;
    }
}

void fn_801CFEA4(void* arg0, int arg1) {
    fn_801CFEF4(arg0, arg1);
    *(unsigned char*)((char*)arg0 + arg1 * 0xe + 0x61) = 3;
    *(unsigned char*)((char*)arg0 + arg1 * 0xe + 0x63) = 0x96;
}
