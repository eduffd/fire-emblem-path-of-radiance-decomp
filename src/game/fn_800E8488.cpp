/* game/fn_800E8488.cpp: .text 0x800E8488-0x800E8504 (0x7C, 1 fn).
   Reset/dtor-style helper of the monster_800E7C94 family: re-seats the
   vptr slot at obj+0x10, releases the two member subobjects, then
   conditionally releases the object itself (monster_800E2194.c shape,
   row-1321/1513 recipe). */

extern "C" void DestroyString(void* arg0, short arg1);
extern "C" void fn_800E0140(void* arg0, int arg1);
extern "C" void OperatorDelete(void* arg0);

extern char lbl_8028E200[];

extern "C" void* fn_800E8488(void* arg0, short arg1) {
    if (arg0) {
        *(void**)((char*)arg0 + 0x10) = lbl_8028E200;
        DestroyString((char*)arg0 + 0x30, -1);
        DestroyString((char*)arg0 + 0x14, -1);
        fn_800E0140(arg0, 0);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
