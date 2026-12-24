typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern unsigned char lbl_80283EFC[0x44];
extern unsigned char lbl_80283948[0x44];
extern void fn_8006EDA0(void*);
extern void OperatorDelete(void*);

TwoPtr* fn_800119E0(TwoPtr* obj, short flag) {
    if (obj) {
        obj->field00 = lbl_80283EFC;
        if (obj) {
            obj->field00 = lbl_80283948;
            if (obj->field04) {
                fn_8006EDA0(&obj->field04);
            }
        }
        if (flag > 0) {
            OperatorDelete(obj);
        }
    }
    return obj;
}
