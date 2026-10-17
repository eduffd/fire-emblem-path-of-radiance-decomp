extern char lbl_80320C20[];

int fn_800EB854(void) {
    int result = 0;
    if (*(int*)(lbl_80320C20 + 0xA004) == -1 || *(unsigned char*)(lbl_80320C20 + 0xA01A) != 0) {
        result = 1;
    }
    return result;
}
