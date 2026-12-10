/* fn_8002807C (76B, .text 0x8002807C-0x800280C8) carved from
   game/item_80026A80.s. Three-call band: fn_8003816C(sub, self->0xB,
   self->0xC) with the bytes zero-extended (lbz, no extsb - unsigned
   char reads); the sub pointer reloads after the call (global-reads-
   cannot-CSE-across-calls); then fn_80050C90(sub) and fn_8002297C
   over the lbl_802CA518 global. */

extern void fn_8003816C(void*, int, int);
extern void fn_80050C90(void*);
extern void fn_8002297C(void*);
extern char lbl_802CA518[];

struct Item807C {
    void* sub;              /* 0x00 */
    unsigned char pad04[7];
    unsigned char fB;       /* 0x0B */
    unsigned char fC;       /* 0x0C */
};

void fn_8002807C(struct Item807C* self) {
    fn_8003816C(self->sub, self->fB, self->fC);
    fn_80050C90(self->sub);
    fn_8002297C(lbl_802CA518);
}