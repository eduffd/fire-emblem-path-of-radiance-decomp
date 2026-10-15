struct S {
    int f0;
    void* f4;
    int f8;
    int fC;
};

void fn_800C4588(void*);
void fn_8005C7E8(void*);
void fn_800C428C(void*);

void* fn_80105334(struct S* obj, short flag) {
    if (obj != 0) {
        if (obj->f0 != 0 && obj->f4 != 0) {
            fn_800C4588(obj->f4);
            obj->f4 = 0;
        } else if (obj->f4 != 0) {
            fn_8005C7E8(obj->f4);
        }
        obj->f4 = 0;
        obj->f0 = 0;
        obj->f8 = 0;
        obj->fC = 0;
        if (flag > 0) {
            fn_800C428C(obj);
        }
    }
    return obj;
}
