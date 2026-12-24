typedef int s32;

extern char lbl_80320C20[];
extern s32 CARDFormatAsync(s32 chan, void* callback);
extern void ProcJumpToLabel(void*, int);
extern void fn_800EB80C(void);

void fn_800E9A10(void* arg) {
    *(unsigned char*)(lbl_80320C20 + 0xA01A) = 1;
    *(volatile unsigned int*)(lbl_80320C20 + 0xA004) = CARDFormatAsync(*(s32*)(lbl_80320C20 + 0xA000), fn_800EB80C);
    if ((int)*(volatile unsigned int*)(lbl_80320C20 + 0xA004) < 0) {
        ProcJumpToLabel(arg, 99);
        *(unsigned char*)(lbl_80320C20 + 0xA01A) = 0;
    }
}
