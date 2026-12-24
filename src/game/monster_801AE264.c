/* game/monster_801AE264.s: .text 0x801AE264-0x801AE2D0, one function. */

extern void OperatorDelete(void*);

extern unsigned char lbl_8029759C[0x34];
extern unsigned char lbl_80292230[0x28];
extern unsigned char lbl_8028FDB0[0x10];

void* fn_801AE264(void* arg, short arg1) {
    void* p = arg;
    if (p != 0) {
        *(void**)p = lbl_8029759C;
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
