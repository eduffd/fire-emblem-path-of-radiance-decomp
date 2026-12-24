/* fn_801A0B20 (284B, .text 0x801A0B20-0x801A0C3C) carved from
   game/monster_801A0A10.s (the mid-range slice residual). Twin of
   fn_801A0A10 (that one stages returns in r4): the
   UnitTable[(arg0&0xFF)-1] self-lookup behind the 0x188 guard,
   ForEachProcInstanceByDescriptor(lbl_80296FE0, fn_801A0C3C, entry), then the
   short-circuit (lbl_80367110 & 1) || arg2 < 0 test: true ->
   fn_8004FE98(entry, arg1) + fn_8004BF24(entry), return 0
   directly in r3; false -> the fn_80127C48/GetEventProcInstance lazy init
   under FindProcInstance(lbl_80296FA8), CreateProcChild(lbl_80296FE0, p)
   and the 0x54/0x60/0x64 word stores (entry, arg1, arg2),
   return 1. */

extern int lbl_80367110;
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_80296FE0[];
extern void fn_801A0C3C(void*, unsigned int);
extern void ForEachProcInstanceByDescriptor(void*, void*, void*);
extern void fn_8004FE98(void*, int);
extern void fn_8004BF24(void*);
extern void* CreateProcChild(void*, void*);
extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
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

int fn_801A0B20(int arg0, int arg1, int arg2) {
    Entry* entry;
    unsigned char idx;
    unsigned char* p;
    void* result;

    idx = (unsigned char)arg0;
    entry = idx != 0 ? &UnitTable[idx - 1] : 0;
    if (entry == 0 || entry->field188 == 0) {
        return 0;
    }
    ForEachProcInstanceByDescriptor(lbl_80296FE0, fn_801A0C3C, entry);
    if ((lbl_80367110 & 1) || arg2 < 0) {
        fn_8004FE98(entry, arg1);
        fn_8004BF24(entry);
        return 0;
    }
    p = FindProcInstance(lbl_80296FA8);
    p = p != 0 ? p : initp();
    result = CreateProcChild(lbl_80296FE0, p);
    *(void**)((char*)result + 0x54) = entry;
    *(int*)((char*)result + 0x60) = arg1;
    *(int*)((char*)result + 0x64) = arg2;
    return 1;
}