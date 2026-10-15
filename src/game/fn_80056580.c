extern char lbl_80285B90[];
extern void* fn_8000C0C0(char* arg0);

void fn_80056580(void) {
    char* result = fn_8000C0C0(lbl_80285B90);

    if (result != 0) {
        result[0x36] = -1;
    }
}
