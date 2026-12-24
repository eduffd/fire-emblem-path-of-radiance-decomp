/* Band of game/monster_8017A600.s: .text 0x8017A600-0x8017A7D4. */

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    unsigned char fC;
    void* f10;
} W;

typedef struct O {
    void* f0;
    void* f4;
    void* f8;
    unsigned char fC;
} O;

extern void* fn_801FFD74(void* arg0, void* arg1, void* arg2);
extern void* fn_801FFD54(void* arg0, int arg1, int arg2);
extern void* HeapAllocWrapper(void* arg0, void* arg1, int arg2);
extern void fn_801FFD64(void* arg0, int arg1, void* arg2, void* arg3);
extern void fn_801FFD6C(void* arg0);
extern void* FindNamedData(void* arg0);

extern unsigned char lbl_80278778[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_802842B8[];

void* fn_8017A600(O* arg0, void* arg1) {
    void* handle = fn_801FFD74(arg1, lbl_80278778 + 4, lbl_80278778);
    void* p2;
    if (handle == 0) {
        return 0;
    }
    p2 = fn_801FFD54(handle, 0, 2);
    fn_801FFD54(handle, 0, 0);
    arg0->f0 = HeapAllocWrapper(p2, (char*)((int)lbl_80278778 + 3), 0);
    arg0->fC = 1;
    fn_801FFD64(arg0->f0, 1, p2, handle);
    fn_801FFD6C(handle);
    return p2;
}

int fn_8017A6C4(W* arg0, unsigned char* arg1) {
    unsigned char* p;
    p = arg0->f4;
    arg0->f4 = p + 1;
    if ((signed char)*p == (signed char)arg1[0]) {
        p = arg0->f4;
        arg0->f4 = p + 1;
        if ((signed char)*p == (signed char)arg1[1]) {
            p = arg0->f4;
            arg0->f4 = p + 1;
            if ((signed char)*p == (signed char)arg1[2]) {
                p = arg0->f4;
                arg0->f4 = p + 1;
                if ((signed char)*p == (signed char)arg1[3]) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void* fn_8017A764(W* arg0, void* arg1) {
    void* p;
    arg0->f10 = &lbl_802842A4;
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = &lbl_802842B8;
    p = FindNamedData(arg1);
    arg0->f4 = p;
    arg0->f0 = p;
    arg0->fC = 0;
    return arg0;
}
