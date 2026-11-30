extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);
extern void fn_8005BA10(void*);
extern void fn_8005C870(void*, void*);

extern char lbl_8026C640[0xB];
void fn_8007C484(void* arg0) {
    char buf[0x40];

    strcpy(buf, &lbl_8026C640[0x122]);
    strcat(buf, *(char**)((char*)arg0 + 8));
    fn_8005BA10(buf);
}

void fn_8007C4D4(void* arg0, void* arg1) {
    char buf[0x40];

    strcpy(buf, &lbl_8026C640[0x122]);
    strcat(buf, *(char**)((char*)arg0 + 8));
    fn_8005C870(buf, arg1);
}
