/* fn_80011368 (76B, .text 0x80011368-0x800113B4) carved from
   game/render_80011010.s (parked unit, DECISIONS row 1735; census row
   2022). Twin of fn_8001131C: same asm-block vcall idiom (lwz r12 /
   lwz method 0x24), same GetEntryByIndex(field04, result) pair, but the
   double deref returns the u16 at +0x2 (lhz r3, 0x2(r3)). */

typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern void* GetEntryByIndex(void* arg0, int arg1);

int fn_80011368(void* arg0) {
    register int (*method)(void*);
    void* q;

    asm {
        lwz r12, 0(r3)
        lwz method, 0x24(r12)
    }
    q = GetEntryByIndex(((TwoPtr*)arg0)->field04, method(arg0));
    return *(unsigned short*)((char*)(*(void**)q) + 2);
}