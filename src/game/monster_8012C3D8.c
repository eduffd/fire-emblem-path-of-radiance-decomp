/* monster_8012C3D8 (120B, .text 0x8012C3E8-0x8012C460) carved out of
   game/monster_801287C0.s: a vtable-call thunk (vtable pointer at
   obj+0x4, slot 0x7C) and a status-text sprintf helper. The thunk keeps
   the house register/asm lever: pure-C double-deref shapes allocate r4
   for the vtable intermediate, the DOL wants r12. */
extern int sprintf(char *, char *, ...);
extern int fn_80109B0C(void *);
extern void *lbl_80367A88;
extern char lbl_8032FE60[0x20];
extern char lbl_802758F8[0x15];

typedef void (*TVirt)(void *);

void fn_8012C3E8(void *arg0) {
    register TVirt method;
    asm {
        lwz r12, 0x4(r3)
        lwz method, 0x7c(r12)
    }
    method(arg0);
}

char *fn_8012C414(void) {
    sprintf(lbl_8032FE60, lbl_802758F8 + 0x10A,
            fn_80109B0C(lbl_80367A88) & 0xFF);
    return lbl_8032FE60;
}