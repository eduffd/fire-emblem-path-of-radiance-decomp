/* fn_801A17CC (184B, .text 0x801A17CC-0x801A1884) carved from
   game/monster_801A06EC.s. Twin of fn_801A1604 (K=3) and
   fn_801A16E8 (K=2), byte-identical but for fn_80105F0C's third
   argument K=1: the fn_801A1960 lazy-init shape (ternary +
   static-inline initp, q = fn_80127C48() ?: GetEventProcInstance(),
   CreateProcInstance(lbl_80296FA8, q)) feeding fn_80105F0C(self, p, 1),
   then the fresh FindProcInstance(lbl_80296FA8) re-query (the
   boolean materialized as a named int - the value-position
   setne law) gating the short-circuit or-chain with
   fn_80183974(), body fn_80013864() + CreateProcChild(lbl_80296FCC,
   GetEventProcInstance()); return 1. */

extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern int fn_80105F0C(void*, void*, int);
extern unsigned char fn_80183974(void);
extern void fn_80013864(void);
extern void CreateProcChild(void*, int);
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_80296FCC[];

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = GetEventProcInstance();
    }
    return CreateProcInstance(lbl_80296FA8, (int)q);
}

int fn_801A17CC(void* arg0) {
    unsigned char* p = FindProcInstance(lbl_80296FA8);
    int ok;

    p = p != 0 ? p : initp();
    fn_80105F0C(arg0, p, 1);
    ok = FindProcInstance(lbl_80296FA8) != 0;
    if (ok || fn_80183974()) {
        fn_80013864();
        CreateProcChild(lbl_80296FCC, GetEventProcInstance());
    }
    return 1;
}