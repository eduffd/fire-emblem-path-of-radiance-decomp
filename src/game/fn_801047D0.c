struct SPtr {
    void* v;
    int field4;
};

extern struct SPtr lbl_803679C0;

int fn_801047D0(void) {
    return *(int*)((char*)lbl_803679C0.v + 4);
}
