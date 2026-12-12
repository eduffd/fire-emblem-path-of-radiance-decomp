/* game/render_80011264.cpp: .text 0x80011264-0x8001131C (0xB8, 2 fns).
   Twin 2-vtable divw helpers: fn_80011264 calls virtual slot 0x40, saves
   the result (mr r31, r3), calls virtual slot 0x30, and returns the
   quotient (divw); fn_800112C0 repeats the shape with slots 0x3C and
   0x2C. Both are plain int-returning virtual calls on a passed object.

   Row 1735 parked this unit as a scheduling wall: the asm-block idiom
   (two `asm { lwz r12 / lwz method }` blocks, the row-2022/2024 kit
   spelling) is opaque to the mwcc scheduler, so the second block's first
   word (lwz r12, 0(obj)) hoists above the call-1 result save — a
   3-word ordering diff no shape in the row-1735 sweep could pin.
   Mechanism resolved here, on the row-2024-named hypothesis: the DOL
   shape is a real C++ vcall (r12-chained vptr load, mtctr/bctrl), and
   under -lang=c++ the vtable loads are compiler-emitted rather than
   opaque asm words, so the scheduler places them after the save. First
   spelling, byte-exact both functions.

   Vtable indexing: the mwcc vptr sits 8 bytes before the first function
   pointer, so DOL slot offset X maps to virtual (X - 8) / 4: 0x40 ->
   v14, 0x30 -> v10, 0x3C -> v13, 0x2C -> v9. The class declares 15
   virtuals (v0..v14); the untouched slots emit no code and no vtable
   lands in this TU. */

class CVirt15 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
};

extern "C" int fn_80011264(CVirt15* obj) {
    int r = obj->v14();
    return obj->v10() / r;
}

extern "C" int fn_800112C0(CVirt15* obj) {
    int r = obj->v13();
    return obj->v9() / r;
}