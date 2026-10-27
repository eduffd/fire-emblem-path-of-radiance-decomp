extern void* fn_80040844(void);
extern void* fn_800431E4(void*);
extern int fn_8003F47C(void);
extern void* fn_8003F224(void*, int);
extern int fn_80105E88(void*, void*);

int fn_800AA288(void* arg0) {
    void* list;
    int count;
    int i;
    void* v;

    list = fn_800431E4(fn_80040844());
    count = fn_8003F47C();
    for (i = 0; i < count; i++) {
        v = fn_8003F224(list, i);
        if (fn_80105E88(v, arg0) & 0xFF) {
            return (int)v;
        }
    }
    return 0;
}
