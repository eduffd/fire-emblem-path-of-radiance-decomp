extern void fn_8000C070(void*, int);

void fn_80055C34(int *arg0) {
    arg0[24] -= 1;
    if (arg0[24] >= 0) {
        fn_8000C070(arg0, 0);
    }
}
