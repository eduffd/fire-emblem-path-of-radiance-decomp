/* fn_801AA1B0 (120B, .text 0x801AA1B0-0x801AA228) carved from
   game/monster_801AA1B0.s. Init-once: while self->f69 == 0, init the
   two sub-pointers with fn_80057A10(x, 1), pack the bitfields via
   fn_801AB004(self), run DestroyProcInstance(self->f6c), destroy the embedded
   f50 slot when non-null via fn_8006EDA0(&self->f50), then set f69.
   The struct-typed parameter is the load-bearing spelling (precedent:
   fn_800119E0.c): with a void* param and (char*)self+0x50 casts, mwcc
   hoists addi r3,self+0x50 above the test chain (the row-1904 wall);
   the typed member base keeps the address materialization at
   point-of-use after beq, byte-exact to the DOL. */

extern void fn_80057A10(void*, int);
extern void fn_801AB004(void*);
extern void DestroyProcInstance(void*);
extern void fn_8006EDA0(void*);

struct MonInit {
    unsigned char pad00[0x50];
    void* f50;
    void* f54;
    void* f58;
    unsigned char pad5C[0x0D];
    unsigned char f69;
    unsigned char pad6A[0x02];
    void* f6C;
};

void fn_801AA1B0(struct MonInit* self) {
    if (self->f69 == 0) {
        fn_80057A10(self->f54, 1);
        fn_80057A10(self->f58, 1);
        fn_801AB004(self);
        DestroyProcInstance(self->f6C);
        if (self->f50 != 0) {
            fn_8006EDA0(&self->f50);
        }
        self->f69 = 1;
    }
}