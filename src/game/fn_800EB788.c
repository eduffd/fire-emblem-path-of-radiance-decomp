extern void ProcJumpToLabel(void* arg0, unsigned int arg1);
extern char lbl_80320C20[];

int fn_800EB788(void* arg0) {
    if (*(int*)(lbl_80320C20 + 0xA004) < 0) {
        ProcJumpToLabel(arg0, 0x63);
        *(unsigned char*)(lbl_80320C20 + 0xA01A) = 0;
        return 1;
    }
    return 0;
}
