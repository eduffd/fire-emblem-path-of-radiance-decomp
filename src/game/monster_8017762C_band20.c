/* Band of game/monster_8017762C.s: .text 0x80179D70-0x80179DEC. */

extern void OperatorDelete(void* arg0);

extern unsigned char lbl_8029518C[];
extern unsigned char lbl_802951B8[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_8028FDB0[];

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    void* fC;
    void* f10;
} W;

void* fn_80179D70(W* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f0 = &lbl_8029518C;
        if (arg0 != 0) {
            arg0->f0 = &lbl_802951B8;
            if (arg0 != 0) {
                arg0->f0 = &lbl_80292230;
                if (arg0 != 0) {
                    arg0->f0 = &lbl_8028FDB0;
                }
            }
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
