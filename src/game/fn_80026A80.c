/* fn_80026A80 (116B, .text 0x80026A80-0x80026AF4) carved from
   game/item_80026A80.s. Head fn: loads the context pointer out of the
   BMapMenuState global (single ha/l lwz pair, not lis+addi), guards on
   its 0x1A8 signed byte (lbz+extsb.), gates on the low byte of
   fn_8003C038(ctx) ((unsigned char) test - clrlwi. 24), then
   fn_80183BE4(ctx, arg) and returns 1. ctx lives in callee-saved r31
   and arg in r30 across the first call. */

extern char BMapMenuState[];
extern int fn_8003C038(void*);
extern void fn_80183BE4(void*, int);

struct Ctx6A80 {
    unsigned char pad00[0x1A8];
    signed char f1A8;        /* 0x1A8 */
};

int fn_80026A80(int arg) {
    struct Ctx6A80* ctx = *(struct Ctx6A80**)BMapMenuState;

    if (ctx->f1A8 == 0) return 0;
    if ((unsigned char)fn_8003C038(ctx) == 0) return 0;
    fn_80183BE4(ctx, arg);
    return 1;
}