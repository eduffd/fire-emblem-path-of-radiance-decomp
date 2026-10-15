float fn_80059F78(float arg0, float arg1, int arg2, float arg3, float arg4) {
    float x = arg1 - arg0;
    float p = arg4;
    int i;
    float q = arg3;

    for (i = 1; i < arg2; i++) {
        p *= arg4;
        q *= arg3;
    }
    return arg0 + x * p / q;
}
