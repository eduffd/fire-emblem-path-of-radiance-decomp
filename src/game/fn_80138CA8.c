/* fn_80138CA8 (108B, .text 0x80138CA8-0x80138D14) carved from
   game/monster_80138AC0.s. Vtable-init twin of fn_80138C3C: identical
   body, first vtable lbl_802919B0 (the 0x2C-word vtable carrying
   fn_80138D14 at index 10). Same shape as the landed fn_801CD414. */

extern void OperatorDelete(void* arg0);

extern char lbl_802919B0[];
extern char lbl_80292230[];
extern char lbl_8028FDB0[];

void* fn_80138CA8(void* obj, short flag) {
    void* p;
    p = obj;
    if (p != 0) {
        *(void**)p = lbl_802919B0;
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