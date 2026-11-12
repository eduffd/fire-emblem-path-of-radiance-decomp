void fn_800DE9FC(int* arg0) {
    int* p;
    int* q;
    int* n;
    p = *(int**)arg0;
    p = (int*)p[1];
    if (p != 0) {
        while ((n = (int*)*p) != 0) {
            p = n;
        }
        *(int**)arg0 = p;
        return;
    }
    while ((q = *(int**)arg0, n = (int*)(q[2] & ~1u), q != (int*)*n)) {
        *(int**)arg0 = n;
    }
    *(int**)arg0 = n;
}
