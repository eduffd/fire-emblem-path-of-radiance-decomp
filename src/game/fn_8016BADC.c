/* fn_8016BADC (220B, .text 0x8016BADC-0x8016BBB8) carved from
   game/monster_8016B60C.s. Destructor behind the 0x34 destroyed
   flag (lbz/cmplwi/bne-epilogue guard): GetBMap(self) whose
   result dies in the no-arg GXDestroyTempTex (void-defined in band
   code); then the nested 0x40 block - the beq skips BOTH inner
   blocks to the drain loop: (self->0x40)->0x2C = 0, optional
   fn_8007B990(self->0x54) + 0x54 re-zero, then a RELOAD of
   self->0x40 (nested deref; the fn_8007B990 call between the loads
   forces it) whose ->0x2C feeds fn_8003A114 -> fn_8007BA4C(q, 0)
   stored to 0x54. Drain loop = the fn_8016B79C explicit-nxt shape
   verbatim. Tail: DestroyProcInstance(self->0x60), optional fn_8006EDA0
   (&self->0x38), the bare fn_801DE074/fn_801457B4/fn_8005376C
   trio (no arg setup; all ignore r3), stb 1 at 0x34. */

extern void* GetBMap(void*);
extern void GXDestroyTempTex(void);
extern void fn_8007B990(void*);
extern void* fn_8003A114(void*);
extern void* fn_8007BA4C(void*, int);
extern void HeapFree(void*);
extern void DestroyProcInstance(void*);
extern void fn_8006EDA0(void*);
extern void fn_801DE074(void);
extern int fn_801457B4(void);
extern void fn_8005376C(void);

void fn_8016BADC(void* arg0) {
    char* self = (char*)arg0;
    void* p;
    void* nxt;
    void* q54;
    void* q2c;
    void* q;

    if (*(unsigned char*)(self + 0x34) != 0) {
        return;
    }
    GetBMap(self);
    GXDestroyTempTex();
    p = *(void**)(self + 0x40);
    if (p != 0) {
        *(unsigned int*)((char*)p + 0x2C) = 0;
        q54 = *(void**)(self + 0x54);
        if (q54 != 0) {
            fn_8007B990(q54);
            *(unsigned int*)(self + 0x54) = 0;
        }
        q2c = *(void**)((char*)(*(void**)(self + 0x40)) + 0x2C);
        if (q2c != 0) {
            q = fn_8003A114(q2c);
            *(void**)(self + 0x54) = fn_8007BA4C(q, 0);
        }
    }
    p = *(void**)(self + 0x3C);
    while (p != 0) {
        nxt = *(void**)((char*)p + 0x38);
        HeapFree(p);
        p = nxt;
    }
    DestroyProcInstance(*(void**)(self + 0x60));
    if (*(void**)(self + 0x38) != 0) {
        fn_8006EDA0(self + 0x38);
    }
    fn_801DE074();
    fn_801457B4();
    fn_8005376C();
    *(unsigned char*)(self + 0x34) = 1;
}