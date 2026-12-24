/* fn_801A0CA8 (120B, .text 0x801A0CA8-0x801A0D20) carved from
   game/monster_801A06EC.s (the single-block residual fragment
   monster_801A0C68.s renamed to this claim). 0x54 pointer field
   kept in r31 across all three calls; the 0x60 word is re-read
   fresh at each call site (the DOL reloads it after fn_8004FC70
   and again inside the guard body); fn_8004FA88's result tested
   as (unsigned char) - the clrlwi. r0, r3, 24 family shape. On
   true: fn_80184C7C(f, 0x60, 0x64, self), then self->0x60 = -1
   and ProcClearCallback(self). */

extern void fn_8004FC70(void*, int);
extern int fn_8004FA88(void*, int);
extern void fn_80184C7C(void*, int, int, void*);
extern void ProcClearCallback(void*);

void fn_801A0CA8(void* arg0) {
    void* f = *(void**)((char*)arg0 + 0x54);

    fn_8004FC70(f, *(int*)((char*)arg0 + 0x60));
    if ((unsigned char)fn_8004FA88(f, *(int*)((char*)arg0 + 0x60))) {
        fn_80184C7C(f, *(int*)((char*)arg0 + 0x60),
                    *(int*)((char*)arg0 + 0x64), arg0);
        *(int*)((char*)arg0 + 0x60) = -1;
        ProcClearCallback(arg0);
    }
}