/* fn_801A1604 (184B, .text 0x801A1604-0x801A16BC) carved from
   game/monster_801A06EC.s. Twin of fn_801A16E8 (K=2): the
   fn_801A1960 lazy-init shape (ternary + static-inline initp,
   q = fn_80127C48() ?: GetEventProcInstance(), CreateProcInstance(lbl_80296FA8,
   q)) feeding fn_80105F0C(self, p, 3), then a second phase: the
   fresh FindProcInstance(lbl_80296FA8) re-query (re-materialized
   after the call, never CSE'd) gates a short-circuit
   `!= 0 || fn_80183974()` - the branchless neg/or/srwi.-31
   setne on the pointer, clrlwi. on the unsigned char return -
   whose body is fn_80013864() + CreateProcChild(lbl_80296FCC,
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

int fn_801A1604(void* arg0) {
    unsigned char* p = FindProcInstance(lbl_80296FA8);
    int ok;

    p = p != 0 ? p : initp();
    fn_80105F0C(arg0, p, 3);
    ok = FindProcInstance(lbl_80296FA8) != 0;
    if (ok || fn_80183974()) {
        fn_80013864();
        CreateProcChild(lbl_80296FCC, GetEventProcInstance());
    }
    return 1;
}