/* fn_801A1960 (120B, .text 0x801A1960-0x801A19D8) carved from
   game/monster_801A06EC.s. Table
   getter + lazy init in the 801A2004_band.c idiom, but the init
   value is fn_80127C48() (the lbl_80290480 getter) falling back
   to GetEventProcInstance() when null: p = FindProcInstance(lbl_80296FA8), on
   null p = CreateProcInstance(lbl_80296FA8, q) with q = getter ?:
   GetEventProcInstance(). Then fn_80105F0C(self, p, 0) - the twins' helper
   - and return 1; self stays live in r31 across the calls. */

extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern int fn_80105F0C(void*, void*, int);
extern unsigned char lbl_80296FA8[];

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = GetEventProcInstance();
    }
    return CreateProcInstance(lbl_80296FA8, (int)q);
}

int fn_801A1960(void* arg0) {
    unsigned char* p = FindProcInstance(lbl_80296FA8);

    p = p != 0 ? p : initp();
    fn_80105F0C(arg0, p, 0);
    return 1;
}