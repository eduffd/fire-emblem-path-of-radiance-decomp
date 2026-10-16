extern void fn_8000BFEC(void (*fn)(void*));
extern void fn_800C4588(void*);
extern int fn_8000A418(void);
extern void fn_8000A3F8(void*);
extern void fn_80089424(void*);
extern void fn_80089490(void*);

void fn_800893E0(void* arg0) {
    fn_8000BFEC(fn_80089424);
    fn_800C4588(*(void**)((char*)arg0 + 0x48));
    *(int*)((char*)arg0 + 0x48) = 0;
}

void fn_80089424(void* arg0) {
    if (fn_8000A418() != 0) {
        fn_8000A3F8(arg0);
    }
}

void fn_80089460(void* arg0) {
    *(short*)((char*)arg0 + 0x36) = 0;
    fn_8000BFEC(fn_80089490);
}
