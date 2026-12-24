/* fn_80138DCC (140B, .text 0x80138DCC-0x80138E58) carved from
   game/monster_80138AC0.s. Vtable-init + free: guard on arg0, first
   vtable lbl_80291A3C, then fn_800616A0(p->0x50) under a null test (the
   load is CSE'd across the test and the call), then the two overwriting
   vtable stores under the DOL's duplicate arg0 null tests, then the
   signed-short arg1 > 0 gate on OperatorDelete; returns arg0. */

extern void* fn_800616A0(void* arg0);
extern void OperatorDelete(void* arg0);

extern char lbl_80291A3C[];
extern char lbl_80292230[];
extern char lbl_8028FDB0[];

void* fn_80138DCC(void* obj, short flag) {
    void* p;
    p = obj;
    if (p != 0) {
        *(void**)p = lbl_80291A3C;
        if (*(void**)((char*)p + 0x50) != 0) {
            fn_800616A0(*(void**)((char*)p + 0x50));
        }
        if (p != 0) {
            *(void**)p = lbl_80292230;
            if (p != 0) {
                *(void**)p = lbl_8028FDB0;
            }
        }
        if (flag > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}