extern void fn_800C4588(void* arg0);
extern void* lbl_80367904;
extern unsigned char lbl_8032B3C0[0x220];

void fn_800FC504(void) {
    lbl_8032B3C0[1] = 0;
    fn_800C4588(lbl_80367904);
    lbl_80367904 = 0;
}
