/* Band of game/gutil_80074F20.s: .text 0x800750D8-0x80075178.
   fn_800750D8 (48B) + fn_80075108 (112B), two plain-C members of the slice
   (no dance, no callee-saved floats). Handler-table members (lbl_80287714),
   dispatch passes (work, arg1, arg2). */

typedef void (*VCall)(void*);

/* vtbl+0x4c via vtbl-ptr-at-0x0(obj) */
static inline void call4c(register void* obj) {
    register VCall method;
    asm { lwz r12, 0x0(obj); lwz method, 0x4c(r12); }
    method(obj);
}

extern void* GetItemSlotByIndex(char* arg0, int arg1);
extern unsigned char fn_8003DAC4(void* arg0, void* arg1);
extern int fn_8003DBA8(void* arg0, void* arg1);
extern void* ResolveMessageText(void* arg0);
extern void fn_80166AE8(int arg0, int arg1, void* arg2, void* arg3);
extern void fn_8008D510(void* arg0, int arg1, short arg2, short arg3);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];

void fn_800750D8(void* arg0, void* arg1, void* arg2) {
    GetItemSlotByIndex(*(void**)(BMapMenuState + 4), *(unsigned char*)((char*)arg1 + 0x3a));
}

int fn_80075108(void* arg0, void* arg1, int arg2) {
    void* p;

    p = GetItemSlotByIndex(*(void**)(BMapMenuState + 4), arg2 & 0xFF);
    if (*(unsigned int*)p == 0) {
        return 3;
    }
    if (fn_8003DAC4(*(void**)BMapMenuState, p) == 0) {
        return 2;
    }
    return 0;
}
