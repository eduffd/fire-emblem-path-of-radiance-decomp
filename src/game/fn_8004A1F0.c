extern char lbl_80285858[];
extern unsigned int lbl_80367110;

extern void DestroyProcInstances(void*);

void fn_8004A1F0(void) {
    DestroyProcInstances(lbl_80285858);
    lbl_80367110 &= ~0x400u;
}
