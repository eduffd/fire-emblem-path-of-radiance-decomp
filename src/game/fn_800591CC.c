extern void ProcJumpToLabel();

void fn_800591CC(void* arg0) {
    *(int*)((char*)arg0 + 0x38) = *(int*)((char*)arg0 + 0x38) - 1;
    if (*(int*)((char*)arg0 + 0x38) <= 0) {
        ProcJumpToLabel(arg0, 0x63);
    }
}
