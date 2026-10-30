extern unsigned char lbl_802EF4C8[0x18];
extern unsigned char lbl_80330EAC[];
extern void fn_801A4BE0(void*);
extern void fn_801ED970(void*, void*);

void fn_801BCC60(void* arg0) {
    void* v;
    v = *(void**)lbl_802EF4C8;
    fn_801A4BE0(lbl_80330EAC);
    if (*(int*)((char*)lbl_80330EAC + 0xcac) & 0x10) {
        fn_801ED970(v, arg0);
    }
}
