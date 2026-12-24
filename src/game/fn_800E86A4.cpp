/* game/fn_800E86A4.cpp: .text 0x800E86A4-0x800E8714 (0x70, 1 fn).
   Same reset/dtor shape as fn_800E8488 (monster_800E2194.c shape,
   row-1321/1513 recipe): re-seat the vptr slot at obj+0x40, release the
   member subobject at +0xac, then conditionally release the object. */

extern "C" void DestroyString(void* arg0, short arg1);
extern "C" void fn_800E45EC(void* arg0, int arg1);
extern "C" void OperatorDelete(void* arg0);

extern char lbl_8028E250[];

extern "C" void* fn_800E86A4(void* arg0, short arg1) {
    if (arg0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028E250;
        DestroyString((char*)arg0 + 0xac, -1);
        fn_800E45EC(arg0, 0);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
