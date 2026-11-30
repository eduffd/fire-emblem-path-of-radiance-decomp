extern void GXSetScissor(int, int, int, int);
extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);
extern void* fn_8000D354();
extern void fn_8000E0E4(void*);

extern char lbl_8026C640[0xB];
extern unsigned int lbl_80312040[8];
extern int lbl_80367478;
extern int lbl_8036747C;

void fn_8007C318(int arg0, unsigned int packed) {
    GXSetScissor(packed >> 16, 0, packed & 0xFFFF, 0x1e0);
}

void fn_8007C34C(void) {
    int* p = (int*)lbl_80312040;

    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void fn_8007C378(void) {
    void* list;

    list = fn_8000D354();
    list = list != 0 ? list : fn_8000D354(&lbl_8026C640[0xef]);
    fn_8000E0E4(*(void**)((char*)list + 4));
}

void* fn_8007C3BC(void) {
    void* list;

    list = fn_8000D354();
    return list != 0 ? list : fn_8000D354(&lbl_8026C640[0xef]);
}

void* fn_8007C3F8(void) {
    return (void*)lbl_80367478;
}

void* fn_8007C400(void) {
    return (void*)lbl_8036747C;
}
