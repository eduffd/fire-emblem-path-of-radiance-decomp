/* fn_80026E88 (128B, .text 0x80026E88-0x80026F08) carved from
   game/item_80026A80.s. Over the BMapMenuState global: sub0 = *base;
   v = sub0->0x194; base->0x4 = v; fn_8003EA24(sub0, base->0xF,
   base->0x10); then fn_80183D7C(*base, v, base->0xF, base->0x10, arg).
   The two-signedness-view spelling is load-bearing (6 variants): the
   0xF/0x10 fields are signed char; fn_8003EA24's byte params are
   unsigned char, so the first call cancels the sign (lbz only, bytes
   land in the arg registers); fn_80183D7C's int params force the
   promotion extsb, and the signed loads land in r5/r6 directly with
   the extsb in place. An explicit (signed char) cast or a signed-char
   prototype instead colors f10 into scratch r0 (extsb r6,r0 - 1 word
   off, the row-1899 register-home family); locals bf/b10 either SROA
   away (v4) or add a materialization (v5). The second call's sub0
   arg is a direct global read: the fresh lis/addi ha/l pair is what
   makes the size exact (via g it folds to 120B). v lives in
   callee-saved r30 across the first call; global reads re-materialize
   at point-of-use (cannot CSE across calls). */

extern char BMapMenuState[];
extern void fn_8003EA24(void*, unsigned char, unsigned char);
extern void fn_80183D7C(void*, int, int, int, int);

struct Gbl6E88 {
    void* sub0;             /* 0x0 */
    int field4;             /* 0x4 */
    unsigned char pad08[7];
    signed char fF;         /* 0xF */
    signed char f10;        /* 0x10 */
};

struct Sub06E88 {
    unsigned char pad00[0x194];
    int field194;           /* 0x194 */
};

void fn_80026E88(int arg) {
    struct Gbl6E88* g = (struct Gbl6E88*)BMapMenuState;
    struct Sub06E88* sub0 = g->sub0;
    int v = sub0->field194;

    g->field4 = v;
    fn_8003EA24(sub0, g->fF, g->f10);
    fn_80183D7C(*(struct Sub06E88**)BMapMenuState, v, g->fF, g->f10, arg);
}