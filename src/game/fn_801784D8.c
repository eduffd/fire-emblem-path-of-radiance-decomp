/* fn_801784D8.c - fn_801784D8 (.text 0x801784D8-0x80178558, 0x80) carved out
   of game/monster_801784D8.s by tools.fe9.slice (head of the unit; the
   residual keeps fn_80178558). Plain integer body: the fn_801EAA88 sign
   check gates the first fn_80015680 lookup, the summed count gates the
   fn_8014D8DC test, and both failures share the ret-0 tail (bgt and bne
   land on one li r3, 0 block). Callees and labels spelled from the landed
   precedents (gutil_80076F80.c: fn_80015680(void*); 8007D270_band.c:
   lbl_802CA264; monster_8017762C_band13.c: fn_8014D8DC/lbl_80330708). */

extern int fn_801EAA88(void);
extern int fn_80015680(void* arg0);
extern int fn_8014D8DC(void* arg0);

extern unsigned char lbl_802CA264[];
extern unsigned char lbl_80330708[];

int fn_801784D8(void) {
    int total = 0;

    if ((unsigned char)fn_801EAA88() == 0)
        total = fn_80015680(lbl_802CA264);
    total += fn_80015680(lbl_802CA264 + 0x3c);
    if (total > 1)
        goto ret0;
    if ((unsigned char)fn_8014D8DC(lbl_80330708) != 0)
        goto ret0;
    return 2;
ret0:
    return 0;
}