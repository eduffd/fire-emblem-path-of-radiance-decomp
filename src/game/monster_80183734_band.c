/* Fourteen-function band of game/monster_80180624.s: .text 0x80183734-0x80183974. */

extern void ResolveMessageText(char*);

extern char lbl_80278BB8[0x1B8];
extern unsigned char lbl_803681F0;

void fn_80183734(void) {
    if (lbl_803681F0 == 0x32) {
        ResolveMessageText(&lbl_80278BB8[0x155]);
    } else {
        ResolveMessageText(&lbl_80278BB8[0x15b]);
    }
}

void fn_80183780(void) {
    if (lbl_803681F0 == 0x32) {
        ResolveMessageText(&lbl_80278BB8[0x161]);
    } else {
        ResolveMessageText(&lbl_80278BB8[0x167]);
    }
}

int fn_801837CC(void) {
    return 3;
}

void fn_801837D4(void) {
    if (lbl_803681F0 == 0x32) {
        ResolveMessageText(&lbl_80278BB8[0x16d]);
    } else {
        ResolveMessageText(&lbl_80278BB8[0x173]);
    }
}

void fn_80183820(void) {
    if (lbl_803681F0 == 0x32) {
        ResolveMessageText(&lbl_80278BB8[0x179]);
    } else {
        ResolveMessageText(&lbl_80278BB8[0x17f]);
    }
}

int fn_8018386C(void) {
    return 0;
}

void fn_80183874(void) {
    ResolveMessageText(&lbl_80278BB8[0x185]);
}

void fn_801838A0(void) {
    ResolveMessageText(&lbl_80278BB8[0x18b]);
}

int fn_801838CC(void) {
    return 1;
}

int fn_801838D4(void) {
    return lbl_803681F0 == 0x33 ? 0 : 3;
}

void fn_801838F4(void) {
    ResolveMessageText(&lbl_80278BB8[0x191]);
}

void fn_80183920(void) {
    ResolveMessageText(&lbl_80278BB8[0x197]);
}

int fn_8018394C(void) {
    return 2;
}

int fn_80183954(void) {
    return lbl_803681F0 == 0x32 ? 0 : 3;
}
