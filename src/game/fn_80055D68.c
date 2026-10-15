extern void fn_8005C8B4(void* arg0);

void fn_80055D68(char* arg0) {
    *(unsigned short*)(arg0 + 0x68) = 0;
    fn_8005C8B4(arg0 + 0x30);
}
