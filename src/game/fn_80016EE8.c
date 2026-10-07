extern unsigned char lbl_802B14D8[0xC];
extern unsigned char lbl_802B14E4[0x18D80];
extern void fn_80016F78(void);
extern void fn_800169A8(void);
extern void fn_80016F40(void);
extern void fn_8022C260(void*, void*, void*, int, int);
extern void __register_global_object(void* object, void* destructor, void* handle);

void fn_80016EE8(void) {
    fn_8022C260(lbl_802B14E4, fn_80016F78, fn_800169A8, 0x280, 0x9F);
    __register_global_object(0, fn_80016F40, lbl_802B14D8);
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80016EE8 = fn_80016EE8;
