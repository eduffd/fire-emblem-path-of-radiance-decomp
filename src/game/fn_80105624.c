extern void* fn_800285C0(void*);
extern void fn_8001EDB8(void*, void*);
extern void fn_80026770(void*, void*);
extern void fn_800319E8(void*);
extern unsigned char BMapMenuState[];

void fn_80105624(void* arg0) {
    unsigned char local8[0x10];
    void* ret;
    BMapMenuState[8] = 0xa;
    ret = fn_800285C0(BMapMenuState);
    fn_8001EDB8(local8, *(void**)ret);
    fn_80026770(BMapMenuState, local8);
    fn_800319E8(arg0);
}
