/* Band of game/monster_8017762C.s: .text 0x8017A238-0x8017A600. */

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    void* fC;
    void* f10;
} W;

extern void OperatorDelete(void* arg0);
extern void* fn_801FFD74(int arg0, void* arg1);
extern void* fn_801FFD5C(void* arg0, int arg1, void* arg2, void* arg3);
extern void* fn_801FFD6C(void* arg0);
extern void* memset(void* arg0, int arg1, int arg2);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char* strcpy(char* arg0, const char* arg1);

extern unsigned char lbl_80294CB8[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80295160[];
extern unsigned char lbl_802951B8[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80278778[];

void* fn_8017A238(W* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f4 = (unsigned char*)&lbl_80294CB8;
        if (arg0 != 0) {
            arg0->f4 = (unsigned char*)&lbl_802920E0;
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

void* fn_8017A294(W* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f0 = &lbl_80295160;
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
