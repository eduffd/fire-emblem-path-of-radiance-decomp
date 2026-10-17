extern void fn_800C428C(void* arg0);

void fn_800DEEC4(void* arg0, void* arg1) {
    if (arg1) {
        if (arg1) {
            void* p = *(void**)((char*)arg1 + 8);
            if (p) {
                fn_800C428C(p);
            }
        }
    }
}
