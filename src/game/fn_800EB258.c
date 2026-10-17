extern char lbl_80320C20[];
extern unsigned int OSGetTick(void);

void fn_800EB258(void) {
    *(unsigned int*)(lbl_80320C20 + 0xA030) = OSGetTick();
}
