extern void fn_8005C7C8(char*);
extern void fn_800C4588(void*);

extern char lbl_8027C5A8[0x20];

void fn_801B7A34(void* arg0) {
    void* v = *(void**)((char*)arg0 + 0x30);
    fn_8005C7C8(&lbl_8027C5A8[0xa]);
    fn_800C4588(v);
}
