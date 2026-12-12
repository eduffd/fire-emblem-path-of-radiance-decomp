/* Band of game/monster_801CA1DC.s: .text 0x801CACE4-0x801CADBC (FIED-21
   Wave 1, lane fied21-w5). Two guarded array-slot functions, natural C,
   first-spelling EXACT after the v2 fix: the DOL emits fn_801CB934 at BOTH
   branch sites (the call is NOT merged through an idx local - fn_801CAD38's
   v1 merged it and came out 24B short), so each branch carries its own call
   with the index computed inline (arg1+1 reused from the compare in the then
   branch, *(arg0+0x4c) in the else). fn_801CACE4 is the remove-half: guard
   arg1 < *(arg0+0x70), slot call, then the count decrement reloads the field
   per the DOL's post-call re-read. */

extern void fn_801CB7F0(void* arg0, void* arg1);
extern void fn_801CB934(void* arg0, void* arg1, int arg2, void* arg3);

void fn_801CACE4(void* arg0, int arg1) {
    if (arg1 < *(int*)((char*)arg0 + 0x70)) {
        fn_801CB7F0((char*)arg0 + 0x48, (char*)*(void**)((char*)arg0 + 0x50) + arg1 * 0x20);
        *(int*)((char*)arg0 + 0x70) = *(int*)((char*)arg0 + 0x70) - 1;
    }
}

void fn_801CAD38(void* arg0, int arg1, void* arg2) {
    if (arg1 + 1 < *(int*)((char*)arg0 + 0x70)) {
        fn_801CB934((char*)arg0 + 0x48, (char*)*(void**)((char*)arg0 + 0x50) + (arg1 + 1) * 0x20, 1, arg2);
    } else {
        fn_801CB934((char*)arg0 + 0x48, (char*)*(void**)((char*)arg0 + 0x50) + *(int*)((char*)arg0 + 0x4c) * 0x20, 1, arg2);
    }
    *(int*)((char*)arg0 + 0x70) = *(int*)((char*)arg0 + 0x70) + 1;
}
