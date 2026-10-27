int fn_800AA76C(int arg0, int arg1, int arg2) {
    int t = arg0 + arg2;
    if (t > arg1) {
        return arg1 - arg0;
    }
    if (t < 0) {
        arg2 = -arg0;
    }
    return arg2;
}
