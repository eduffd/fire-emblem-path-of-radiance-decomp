/* Four-function band of game/monster_80132A64.s: .text 0x80134FF0-0x80135084. */

extern void OperatorDelete(void*);

extern unsigned char lbl_802917D0[0x3C];
extern unsigned char lbl_8029180C[0x3C];
extern unsigned char lbl_80292230[0x28];
extern unsigned char lbl_8028FDB0[0x10];

int fn_80134FF0(void) {
    return 0;
}

void* fn_80134FF8(void* arg, short arg1) {
    void* p = arg;
    if (p != 0) {
        *(void**)p = lbl_802917D0;
        if (p != 0) {
            *(void**)p = lbl_8029180C;
            if (p != 0) {
                *(void**)p = lbl_80292230;
                if (p != 0) {
                    *(void**)p = lbl_8028FDB0;
                }
            }
        }
        if (arg1 > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}

int fn_80135074(void) {
    return 5;
}

int fn_8013507C(void) {
    return 0;
}
