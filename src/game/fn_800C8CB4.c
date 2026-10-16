extern unsigned int strlen(const char* arg0);
extern void fn_800C96F8(void* arg0, void* arg1, int arg2);
extern void fn_800C9B6C(void* arg0, void* arg1);
extern void fn_800C9A60(void* arg0, short arg1);

void fn_800C8CB4(void* arg0, void* arg1) {
    struct { int f0; int f1; int f2; } buf;
    int* tbl;
    int idx;
    char* name;
    buf.f1 = 0;
    buf.f0 = 0;
    buf.f2 = 0;
    buf.f1 = 0;
    tbl = *(int**)((char*)arg1 + 0x1c);
    idx = *(int*)((char*)arg1 + 0x24);
    if (tbl != 0 && idx < *tbl) {
        name = (char*)(*(int*)((char*)tbl + 4) + idx * 0x38);
    } else {
        name = 0;
    }
    fn_800C96F8(&buf, name, strlen(name));
    fn_800C9B6C(arg0, &buf);
    fn_800C9A60(&buf, -1);
}
