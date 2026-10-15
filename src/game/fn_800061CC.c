extern void fn_8000C070(void* arg0, unsigned int arg1);

void fn_800061CC(void* arg0) {
    fn_8000C070(arg0, *(unsigned int*)((char*)arg0 + 0x60) & 0xFF);
}
