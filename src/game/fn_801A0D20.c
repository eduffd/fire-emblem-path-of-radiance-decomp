/* fn_801A0D20 (68B, .text 0x801A0D20-0x801A0D64) carved from
   game/monster_801A06EC.s. 0x60 signed-count gate: v = self->0x60
   loaded first (cmpwi/blt on it), f = self->0x54 kept in r31
   across both calls; when v >= 0, fn_8004FE98(f, v) (the 2-arg
   btlanm helper, r4 = v live from the gate load) then
   fn_8004BF24(f) (1-arg). */

extern void fn_8004FE98(void*, int);
extern void fn_8004BF24(void*);

void fn_801A0D20(void* arg0) {
    int v = *(int*)((char*)arg0 + 0x60);
    void* f = *(void**)((char*)arg0 + 0x54);

    if (v >= 0) {
        fn_8004FE98(f, v);
        fn_8004BF24(f);
    }
}