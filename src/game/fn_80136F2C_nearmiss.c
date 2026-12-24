/* fn_80136F2C (176B, .text 0x80136F2C-0x80136FDC) carved from
   game/monster_80136F2C.s. Four-pointer list splice: when *arg3 == *arg4
   the output takes *arg4 directly; otherwise the head block links
   a = (*arg3)->f0 through b = (*arg4)->f0 (a->f4 = b->f4, then
   (b->f4)->f0 = a, with the DOL reloading both through the arg
   pointers), then frees every node from *arg3 up to *arg4 through
   OperatorDelete while decrementing *arg2, and finally *arg1 takes *arg4
   (the loop-head compare's loaded word, no reload at the exit store). */

typedef struct N2 {
    struct N2* f0;
    struct N2* f4;
} N2;

extern void OperatorDelete(void* arg0);

void fn_80136F2C(N2** arg1, int* arg2, N2** arg3, N2** arg4) {
    register N2* p3 = *arg3;
    register N2* p4 = *arg4;
    register N2* q4;
    register N2* n;

    if (p3 == p4) {
        *arg1 = p4;
        return;
    }
    q4 = p4->f0;
    p3->f0->f4 = q4->f4;
    (q4->f4)->f0 = p3->f0;
    while (*arg3 != *arg4) {
        n = *arg3;
        *arg3 = n->f4;
        OperatorDelete(n);
        *arg2 = *arg2 - 1;
    }
    *arg1 = *arg4;
}