extern void fn_8005C8B4(void*);

extern char lbl_80299FA8[];
extern char lbl_80299FC4[];
extern char lbl_8027EB78[];

void fn_801E9C24(void) {
    fn_8005C8B4(*(void**)(lbl_80299FA8 + 4));
    fn_8005C8B4(*(void**)(lbl_80299FC4 + 4));
    fn_8005C8B4(lbl_8027EB78 + 0x22F);
}
