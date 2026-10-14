typedef struct GettersObj {
    void* field00;
} GettersObj;

extern void fn_8006EDA0(void);

void fn_8005AC5C(GettersObj* obj) {
    if (obj->field00 != 0) {
        fn_8006EDA0();
    }
}
