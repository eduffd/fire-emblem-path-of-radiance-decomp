/* fn_80138C3C (108B, .text 0x80138C3C-0x80138CA8) carved from
   game/monster_80138AC0.s. Vtable-init twin of fn_80138CA8 (first vtable
   lbl_80291988 vs lbl_802919B0): guard on arg0, three overwriting vtable
   stores (the DOL's duplicate arg0 null tests kept by the source, dead in
   the object), then the signed-short arg1 > 0 gate on OperatorDelete; returns
   arg0. Same shape as the landed fn_801CD414. */

extern void OperatorDelete(void* arg0);

extern char lbl_80291988[];
extern char lbl_80292230[];
extern char lbl_8028FDB0[];

void* fn_80138C3C(void* obj, short flag) {
    void* p;
    p = obj;
    if (p != 0) {
        *(void**)p = lbl_80291988;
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