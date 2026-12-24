extern void fn_80100B08(void*, int);
extern void* memset(void*, int, int);
extern int fn_80022FC4(void*);
extern void* HeapAllocWrapper(int, const char*, int);
extern unsigned char lbl_8032B3C0[0x220];
extern unsigned char lbl_802CA518[];
extern char lbl_802731D0[];
extern void* lbl_80367904;

void fn_800FC580(void) {
    *(unsigned short*)(lbl_8032B3C0 + 4) = 0xFFFF;
    lbl_8032B3C0[6] = 2;
    fn_80100B08(lbl_8032B3C0, 0xFFFF);
    memset(lbl_8032B3C0 + 8, 0, 0x10);
    lbl_80367904 = HeapAllocWrapper(fn_80022FC4(lbl_802CA518), lbl_802731D0 + 0x2C, 0);
}
