/* fn_80075290 (100B, .text 0x80075290-0x800752F4) carved from
   game/gutil_80074F20.s: vtable call at slot 0x4c via the chained-r12
   register-method asm recipe, then fn_8008D510 over GetItemSlotByIndex's lookup
   with the cntlzw !flag bool. */

typedef void (*VCall)(void*);

extern void* GetItemSlotByIndex(char* arg0, int arg1);
extern void fn_8008D510(void* arg0, int arg1, short arg2, short arg3);

extern unsigned char BMapMenuState[0x18];

static inline void call4c(register void* obj) {
    register VCall method;
    asm { lwz r12, 0x0(obj); lwz method, 0x4c(r12); }
    method(obj);
}

void fn_80075290(void* arg0, void* arg1, void* arg2) {
    unsigned char flag;

    call4c(arg0);
    flag = *(unsigned char*)((char*)arg2 + 0x39);
    fn_8008D510(GetItemSlotByIndex(*(void**)(BMapMenuState + 4), *(unsigned char*)((char*)arg2 + 0x3a)),
                !flag,
                *(short*)((char*)arg2 + 0x30),
                *(short*)((char*)arg2 + 0x32));
}
