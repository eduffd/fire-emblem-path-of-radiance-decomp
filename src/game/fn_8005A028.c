float fn_8005A028(float arg0, float arg1, int arg2, float arg3, float arg4) {
    float d = arg3 - arg4;
    float x = arg1 - arg0;
    float p = d;
    float q = arg3;
    int i;

    for (i = 1; i < arg2; i++) {
        p *= d;
        q *= arg3;
    }
    return arg0 + (x - x * p / q);
}
