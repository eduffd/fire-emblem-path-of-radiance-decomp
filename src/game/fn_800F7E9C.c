extern unsigned char lbl_802CA518[];
extern int fn_800F773C(void *, void *);

int fn_800F7E9C(void *arg0, signed char arg1, signed char arg2, char *arg3) {
    signed char *p = (signed char *)lbl_802CA518 + 0x10000;
    if (*(unsigned short *)(p + (arg1 + arg2 * 64) * 2 - 0x3e72) == 0) {
        return 0;
    }
    arg3[0] = arg1;
    arg3[1] = arg2;
    return fn_800F773C(arg0, arg3);
}