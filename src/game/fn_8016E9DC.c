/* fn_8016E9DC (156B, .text 0x8016E9DC-0x8016EA78) carved from
   game/monster_8016B60C.s. Lookup twin of fn_8016E92C minus the
   tail: p = CreateProcChild(lbl_80294604, arg0) for a non-null arg0,
   else CreateProcInstance(lbl_80294604, arg0) (the null arm still passes
   arg0 through mr r4, r3); both arms re-materialise the lbl setup.
   When p: fn_801403F0(p), nine zero words at 0x40-0x60 (li r3,0
   reused), stb -1 at 0x64. Returns p (mr r3, r31 in the epilogue).
   fn_8016E92C adds the stb 6 + ProcJumpToLabel(p, 0x1d) tail. */

extern void* CreateProcChild(void*, void*);
extern void* CreateProcInstance(void*, void*);
extern void fn_801403F0(void* arg0);
extern char lbl_80294604[];

void* fn_8016E9DC(void* arg0) {
    void* p;

    if (arg0 != 0) {
        p = CreateProcChild(lbl_80294604, arg0);
    } else {
        p = CreateProcInstance(lbl_80294604, arg0);
    }
    if (p != 0) {
        fn_801403F0(p);
        *(unsigned int*)((char*)p + 0x40) = 0;
        *(unsigned int*)((char*)p + 0x44) = 0;
        *(unsigned int*)((char*)p + 0x48) = 0;
        *(unsigned int*)((char*)p + 0x4C) = 0;
        *(unsigned int*)((char*)p + 0x50) = 0;
        *(unsigned int*)((char*)p + 0x54) = 0;
        *(unsigned int*)((char*)p + 0x58) = 0;
        *(unsigned int*)((char*)p + 0x5C) = 0;
        *(unsigned int*)((char*)p + 0x60) = 0;
        *(char*)((char*)p + 0x64) = -1;
    }
    return p;
}