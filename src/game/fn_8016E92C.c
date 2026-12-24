/* fn_8016E92C (176B, .text 0x8016E92C-0x8016E9DC) carved from
   game/monster_8016B60C.s. Lookup twin of fn_8016E9DC (same CAA0/
   CAF0(lbl_80294604, arg0) arms, same nine-zero-words + stb -1 at
   0x64 burst) plus the unconditional tail at .L_8016E9B0 - reached
   from BOTH the p==0 beq and the burst fallthrough: stb 6 at 0x64
   (the DOL keeps the earlier stb -1 despite no call between: the
   plain two-store spelling reproduces it) then ProcJumpToLabel(p,
   0x1d). On p==0 the tail stores 6 through 0x64(0) and calls
   ProcJumpToLabel(0, 0x1d) - DOL behaviour, preserved. v1 declared it
   void and missed by ONE word: the DOL epilogue carries mr r3, r31
   after the tail call - fn_8016E92C RETURNS p (void* like its twin
   fn_8016E9DC); a void declaration lets mwcc drop the dead r3
   setup. */

extern void* CreateProcChild(void*, void*);
extern void* CreateProcInstance(void*, void*);
extern void fn_801403F0(void* arg0);
extern void ProcJumpToLabel(void*, int);
extern char lbl_80294604[];

void* fn_8016E92C(void* arg0) {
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
    *(char*)((char*)p + 0x64) = 6;
    ProcJumpToLabel(p, 0x1d);
    return p;
}