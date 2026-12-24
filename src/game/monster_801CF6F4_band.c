extern void OperatorDelete(void* arg0);

extern unsigned char lbl_80298730[0x38];
extern unsigned char lbl_80292230[0x28];
extern unsigned char lbl_8028FDB0[0x10];

/* fn_801CF6F4: three-level vtable-chain dtor, same shape as the landed
 * fn_80134DA8 (4-level): each level's inlined body re-tests the object
 * pointer before overwriting the vtable pointer at +0, then the destroy
 * flag gates OperatorDelete. Returns the object pointer. */
void* fn_801CF6F4(void* arg0, short arg1) {
    void* p = arg0;
    if (p != 0) {
        *(void**)p = lbl_80298730;
        if (p != 0) {
            *(void**)p = lbl_80292230;
            if (p != 0) {
                *(void**)p = lbl_8028FDB0;
            }
        }
        if (arg1 > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}
