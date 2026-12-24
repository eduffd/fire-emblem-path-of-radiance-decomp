typedef struct Obj {
    unsigned char pad[0x1CC];
    unsigned char field1CC[8];
    unsigned char pad2[0x18];
    unsigned char field1EC[8];
} Obj;

extern void DestroyItemFlags(void);
extern void fn_8022C1E8(void*, void*, int, int);
extern void OperatorDelete(void*);

Obj* fn_800169A8(Obj* obj, short flag) {
    if (obj) {
        if (obj) {
            if (obj) {
                if (obj) {
                    if (obj) {
                        if (obj) {
                            if (obj) {
                                fn_8022C1E8(&obj->field1EC, DestroyItemFlags, 8, 4);
                                fn_8022C1E8(&obj->field1CC, DestroyItemFlags, 8, 4);
                            }
                        }
                    }
                }
            }
        }
        if (flag > 0) {
            OperatorDelete(obj);
        }
    }
    return obj;
}
