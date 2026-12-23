/* fn_8001131C (76B, .text 0x8001131C-0x80011368) carved from
   game/render_80011010.s (parked unit, DECISIONS row 1735; census row
   2022). vcall band: the repo's asm-block idiom (lwz r12 / lwz method)
   as landed in 800DF5E0_band.c and 80072194_band.c; arg0 rides r31
   across the bctrl, method(arg0)'s result moves to r4, GetEntryByIndex
   takes (arg0->field04, result), and the double deref returns the u16
   at +0x0. Twin of fn_80011368, which reads +0x2 instead. */

typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern void* GetEntryByIndex(void* arg0, int arg1);

int fn_8001131C(void* arg0) {
    register int (*method)(void*);
    void* q;

    asm {
        lwz r12, 0(r3)
        lwz method, 0x24(r12)
    }
    q = GetEntryByIndex(((TwoPtr*)arg0)->field04, method(arg0));
    return *(unsigned short*)*(void**)q;
}