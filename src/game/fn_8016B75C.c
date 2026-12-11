/* fn_8016B75C (64B, .text 0x8016B75C-0x8016B79C) carved from
   game/monster_8016B60C.s. Three-call chain: the no-arg getter
   fn_800C0658 (r31-saved result), fn_80040844 on it (the result
   stays in r3 across the r6/r4/r5 setup), then fn_80043A00
   (result, 0x168, 0x10e, saved p) - the only caller in the fleet
   (fresh declaration, 4-arg r3-r6 shape); return unused. */

extern void* fn_800C0658(void);
extern void* fn_80040844(void*);
extern void fn_80043A00(void*, int, int, void*);

void fn_8016B75C(void) {
    void* p = fn_800C0658();

    fn_80043A00(fn_80040844(p), 0x168, 0x10E, p);
}