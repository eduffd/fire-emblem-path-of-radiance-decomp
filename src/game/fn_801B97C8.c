extern void ProcClearCallback(void*);
extern void ProcJumpToLabel(void*, int);

extern unsigned char BMapMenuState[0x18];

void fn_801B97C8(void* arg0) {
    switch (BMapMenuState[8]) {
    case 0x81:
        ProcClearCallback(arg0);
        break;
    case 0x80:
        ProcJumpToLabel(arg0, 0x18);
        break;
    }
}
