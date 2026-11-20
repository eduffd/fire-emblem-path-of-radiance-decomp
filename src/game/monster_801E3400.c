struct M {
    unsigned char pad0[0x10];
    unsigned short f10;
    unsigned char slots[30];
};

extern unsigned char lbl_80330708[0x578];

void fn_801E3400(struct M* r3, unsigned char value) {
    int i;

    switch (lbl_80330708[0xa6]) {
    case 1:
        r3->f10 |= 4;
        /* fallthrough */
    case 0:
        r3->f10 |= 2;
        /* fallthrough */
    case 3:
        r3->f10 |= 1;
        break;
    }

    for (i = 0; i < 30; i++) {
        if (r3->slots[i] == value) {
            return;
        }
        if (r3->slots[i] == 0) {
            r3->slots[i] = value;
            return;
        }
    }
}
