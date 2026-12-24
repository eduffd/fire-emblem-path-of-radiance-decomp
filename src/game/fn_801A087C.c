/* fn_801A087C (208B, .text 0x801A087C-0x801A094C) carved from
   game/monster_801A06EC.s. Twin of fn_801A094C (that tail is
   fn_80183B24(entry, p)): the lbl_80367110 bit-0 guard (clrlwi. 31),
   the UnitTable[(arg0&0xFF)-1] self-lookup behind the 0x188
   guard, the fn_80127C48/GetEventProcInstance lazy init under
   FindProcInstance(lbl_80296FA8), tail fn_80183AB4(entry, 4, -1, -1, p)
   with p in the fifth slot (r7), return 1. */

extern int lbl_80367110;
extern unsigned char lbl_80296FA8[];
extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void fn_80183AB4(void*, int, int, int, void*);
typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0x280 - 0x18C];
} Entry;
extern Entry UnitTable[0x9F];

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = GetEventProcInstance();
    }
    return CreateProcInstance(lbl_80296FA8, (int)q);
}

int fn_801A087C(int arg0) {
    Entry* entry;
    unsigned char idx;
    unsigned char* p;

    if (lbl_80367110 & 1) {
        return 0;
    }
    idx = (unsigned char)arg0;
    entry = idx != 0 ? &UnitTable[idx - 1] : 0;
    if (entry == 0 || entry->field188 == 0) {
        return 0;
    }
    p = FindProcInstance(lbl_80296FA8);
    p = p != 0 ? p : initp();
    fn_80183AB4(entry, 4, -1, -1, p);
    return 1;
}