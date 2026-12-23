extern void DestroyProcInstances(char* arg0);
extern char lbl_80285B6C[];

void fn_80057FD4(void* arg0, void* arg1) {
    if (*(unsigned int*)((char*)arg0 + 0x34) == (unsigned int)arg1) {
        DestroyProcInstances(lbl_80285B6C);
    }
}
