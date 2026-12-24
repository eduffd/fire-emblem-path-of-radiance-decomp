/* fn_801A0E84 (228B, .text 0x801A0E84-0x801A0F68) carved from
   game/monster_801A0D64.s. The lbl_802B14E4[(arg0&0xFF)-1]
   self-lookup (the fn_801A094C/87C index spelling) behind the
   0x188 guard, then the five-call sequence: the two char args
   spill to adjacent stack bytes (b1@r1+9, b0@r1+8, b1 stored
   first), fn_80107D64(entry, &b1, &b0, 0, 0, 0), the bytes
   re-read (lbz) into fn_8003816C(entry, b1, b0),
   fn_8002297C(lbl_802CA518), fn_80050C90(entry), then the
   discarded-result lazy init under FindProcInstance(lbl_80296FA8)
   (fn_80127C48 falling back to GetEventProcInstance into CreateProcInstance,
   result unused). Return 1. */

extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_802CA518[];
extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void* fn_80107D64(void*, void*, void*, int, int, int);
extern void fn_8003816C(void*, unsigned char, unsigned char);
extern void fn_8002297C(void*);
extern void fn_80050C90(void*);
typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0x280 - 0x18C];
} Entry;
extern Entry lbl_802B14E4[0x9F];

int fn_801A0E84(int arg0, int arg1, int arg2) {
    Entry* entry;
    unsigned char idx;
    unsigned char b1;
    unsigned char b0;
    unsigned char* p;
    unsigned int q;

    idx = (unsigned char)arg0;
    entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
    if (entry == 0 || entry->field188 == 0) {
        return 0;
    }
    b1 = (unsigned char)arg1;
    b0 = (unsigned char)arg2;
    fn_80107D64(entry, &b1, &b0, 0, 0, 0);
    fn_8003816C(entry, b1, b0);
    fn_8002297C(lbl_802CA518);
    fn_80050C90(entry);
    p = FindProcInstance(lbl_80296FA8);
    if (p == 0) {
        q = (unsigned int)fn_80127C48();
        if (q == 0) {
            q = GetEventProcInstance();
        }
        CreateProcInstance(lbl_80296FA8, (int)q);
    }
    return 1;
}