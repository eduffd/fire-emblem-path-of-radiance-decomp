extern char lbl_80285B90[];
extern void* FindProcInstance(char* arg0);

void fn_80056580(void) {
    char* result = FindProcInstance(lbl_80285B90);

    if (result != 0) {
        result[0x36] = -1;
    }
}
