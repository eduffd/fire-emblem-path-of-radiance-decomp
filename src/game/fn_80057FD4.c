extern void fn_8000BF00(char* arg0);
extern char lbl_80285B6C[];

void fn_80057FD4(void* arg0, void* arg1) {
    if (*(unsigned int*)((char*)arg0 + 0x34) == (unsigned int)arg1) {
        fn_8000BF00(lbl_80285B6C);
    }
}
