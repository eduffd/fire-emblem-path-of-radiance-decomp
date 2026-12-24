extern void fn_800C9B6C(void* arg0, void* arg1);
extern void fn_800DC518(void* arg0, void* arg1, int arg2);
extern void DestroyString(void* arg0, short arg1);

void fn_801513A0(void* arg0, void* arg1) {
    struct { int f0; int f1; int f2; int f3; } local;
    fn_800C9B6C(&local, arg1);
    fn_800DC518(*(void**)((char*)arg0 + 0x424), &local, 0);
    DestroyString(&local, -1);
}
