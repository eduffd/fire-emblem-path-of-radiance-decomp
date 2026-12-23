extern void* lbl_80367488;
extern int FindProcInstance(void*);

extern char lbl_80289894[];

int fn_8007CAC4(void) {
    int v = 2;
    if (*(unsigned short*)((char*)lbl_80367488 + 0x46) & 2) {
        v = 0;
    }
    *(unsigned short*)((char*)lbl_80367488 + 0x46) &= ~0x202;
    *(unsigned short*)((char*)lbl_80367488 + 0x46) |= (unsigned short)v;
    return 0;
}

int fn_8007CB08(void) {
    return FindProcInstance(&lbl_80289894) != 0;
}
