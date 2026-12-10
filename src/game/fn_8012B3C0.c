/* fn_8012B3C0 (108B, .text 0x8012B3C0-0x8012B42C) carved from
   game/monster_8012B3C0.s. Three-arg create-then-init: r =
   fn_8004721C(fn_80040844(), self, arg1, 0x4200, 0) - the
   fn_80040844 call rides first into r3 while the arg moves schedule
   after the bl; args self/arg1/arg2 live in callee-saved r29/r30/r31
   across the calls. If r != 0: fn_800498A4(r, arg2, 0). */

extern void* fn_80040844(void);
extern void* fn_8004721C(void*, void*, void*, int, int);
extern void fn_800498A4(void*, void*, int);

void fn_8012B3C0(void* self, void* arg1, void* arg2) {
    void* r = fn_8004721C(fn_80040844(), self, arg1, 0x4200, 0);
    if (r != 0) {
        fn_800498A4(r, arg2, 0);
    }
}