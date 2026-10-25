extern char lbl_80285858[];
extern unsigned int lbl_80367110;

extern void* fn_8000CAF0(void*, int);

void fn_8004A224(void) {
    void* mgr = fn_8000CAF0(lbl_80285858, 4);
    *(unsigned int*)((char*)mgr + 0x30) = 0;
    lbl_80367110 |= 0x400;
}
