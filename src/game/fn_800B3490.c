extern char lbl_80317338[];

void fn_800B3490(void) {
    if (*(unsigned int *)(lbl_80317338 + 0x444) == 0) {
        return;
    }
    *(unsigned int *)(lbl_80317338 + 0x444) = 0;
}