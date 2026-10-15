struct SPtr {
    void* v;
    int field4;
};

extern struct SPtr lbl_803679C0;

int fn_80104944(void) {
    return (int)lbl_803679C0.v;
}
