extern void ProcJumpToLabel(void*, int);

void fn_80055C34(int *arg0) {
    arg0[24] -= 1;
    if (arg0[24] >= 0) {
        ProcJumpToLabel(arg0, 0);
    }
}
