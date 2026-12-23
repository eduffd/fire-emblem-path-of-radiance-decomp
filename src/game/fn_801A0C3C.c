/* fn_801A0C3C (44B, .text 0x801A0C3C-0x801A0C68) carved from
   game/monster_801A06EC.s. 0x54 word-field guard: when
   *(int*)(arg0 + 0x54) == arg1, call DestroyProcInstance(arg0) (the
   void* helper declared in 8000C510_band.c); lwz/cmplw/bne guard
   shape with r3 (arg0) passing through to the call unchanged. */

extern void DestroyProcInstance(void*);

void fn_801A0C3C(void* arg0, unsigned int arg1) {
    if (*(unsigned int*)((char*)arg0 + 0x54) == arg1) {
        DestroyProcInstance(arg0);
    }
}