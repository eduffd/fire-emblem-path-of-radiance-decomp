/* fn_8016B79C (100B, .text 0x8016B79C-0x8016B800) carved from
   game/monster_8016B60C.s. List drain: walk the ->0x38 chain from
   (self->0x3C), calling fn_800C4588 on each node. The DOL reads the
   next pointer into r31 BEFORE the call (lwz r31,0x38(r3) / bl with
   the old p still in r3 / mr r3,r31 after), so the C keeps an
   explicit nxt temp - a call-then-advance spelling would need p
   callee-saved across the call and lays out differently. Tail: if
   (self->0x38) fn_8006EDA0(&self->0x38), then the no-arg
   fn_8005376C (defined void in btlanm_800536B0.c; the r3 leftover
   is dead). Same drain shape recurs in fn_8016BADC. */

extern void fn_800C4588(void*);
extern void fn_8006EDA0(void*);
extern void fn_8005376C(void);

void fn_8016B79C(void* arg0) {
    char* self = (char*)arg0;
    void* p;
    void* nxt;

    p = *(void**)(self + 0x3C);
    while (p != 0) {
        nxt = *(void**)((char*)p + 0x38);
        fn_800C4588(p);
        p = nxt;
    }
    if (*(void**)(self + 0x38) != 0) {
        fn_8006EDA0(self + 0x38);
    }
    fn_8005376C();
}