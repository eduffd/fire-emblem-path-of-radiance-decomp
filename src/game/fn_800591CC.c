extern void fn_8000C070();

void fn_800591CC(void* arg0) {
    *(int*)((char*)arg0 + 0x38) = *(int*)((char*)arg0 + 0x38) - 1;
    if (*(int*)((char*)arg0 + 0x38) <= 0) {
        fn_8000C070(arg0, 0x63);
    }
}
