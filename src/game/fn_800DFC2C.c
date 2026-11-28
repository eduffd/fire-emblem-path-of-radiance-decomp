extern void fn_800E01EC(void* arg0, void* arg1, void* arg2);

void fn_800DFC2C(void* self) {
    volatile struct {
        char src;
        char pad0[3];
        char dst;
        char pad1[3];
    } s;

    s.dst = s.src;
    fn_800E01EC(*(void**)((char*)self + 8),
                (char*)*(void**)((char*)self + 8) + (*(int*)((char*)self + 4) << 2),
                (void*)&s.dst);
}
