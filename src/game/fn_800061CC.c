extern void ProcJumpToLabel(void* arg0, unsigned int arg1);

void fn_800061CC(void* arg0) {
    ProcJumpToLabel(arg0, *(unsigned int*)((char*)arg0 + 0x60) & 0xFF);
}
