#pragma opt_common_subs off
#pragma opt_strength_reduction off

extern void SetActiveMapGrid(char *, int);
extern void fn_800227F8(char *, void *);
extern void fn_80022748(char *, int);
extern void fn_800213D0(char *, int, int, int, int, int);
extern short fn_8002134C(char *, signed char, signed char);

extern char lbl_802CA518[];

void fn_8003DDF8(char *arg0, char *arg1, char *arg2) {
    char *p;
    char *r;
    char *hi;
    char *q;
    int min;
    int y;
    int x;

    p = *(char **)(arg0 + 0x194);
    q = lbl_802CA518 + 0xd;
    q[*(signed char *)(arg0 + 0x19e) + (*(signed char *)(arg0 + 0x19f) << 6)] = 0;
    SetActiveMapGrid(lbl_802CA518, 5);
    fn_800227F8(lbl_802CA518, *(char **)(arg0 + 0x18c));
    fn_80022748(lbl_802CA518, 0);
    fn_800213D0(lbl_802CA518, *(unsigned char *)(arg0 + 0x19e),
                *(unsigned char *)(arg0 + 0x19f), 0x3e8, 0, 0);
    fn_800227F8(lbl_802CA518, *(char **)(p + 0x18c));
    fn_80022748(lbl_802CA518, *(int *)(p + 0x190));
    *arg1 = -1;
    p = lbl_802CA518;
    min = 0x7fff;
    *arg2 = -1;
    hi = p + 0x10000;
    for (y = *(signed char *)(p + 9); y <= *(signed char *)(p + 0xb) - 1; y++) {
        x = *(signed char *)(p + 8);
        r = p + ((signed char)y << 6);
        for (; x <= *(signed char *)(p + 0xa) - 1; x++) {
            char *s;
            short res;
            short v;

            res = fn_8002134C(p, (signed char)x, (signed char)y);
            if (res > 30000) {
                continue;
            }
            s = r + (signed char)x;
            if (*(unsigned char *)(s + 0xd) != 0) {
                continue;
            }
            if (*(unsigned char *)(s + 0x100d) == 0x37) {
                continue;
            }
            if ((unsigned short)min <= (unsigned short)(v = ((short *)*(int *)(hi + 0x4190))[(signed char)x + ((signed char)y << 6)])) {
                continue;
            }
            *arg1 = x;
            min = (unsigned short)v;
            *arg2 = y;
        }
    }
    q[*(signed char *)(arg0 + 0x19e) + (*(signed char *)(arg0 + 0x19f) << 6)] =
        *(unsigned char *)(arg0 + 0x198);
}
