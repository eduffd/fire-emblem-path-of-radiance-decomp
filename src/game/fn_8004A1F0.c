extern char lbl_80285858[];
extern unsigned int lbl_80367110;

extern void fn_8000BF00(void*);

void fn_8004A1F0(void) {
    fn_8000BF00(lbl_80285858);
    lbl_80367110 &= ~0x400u;
}
