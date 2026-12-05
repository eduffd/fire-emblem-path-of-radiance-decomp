extern char lbl_80317338[];

void fn_800B28DC(void) {
    if (*(unsigned short *)(lbl_80317338 + 0x12c) != 0) {
        return;
    }
    *(unsigned short *)(lbl_80317338 + 0x12c) = 1;
}