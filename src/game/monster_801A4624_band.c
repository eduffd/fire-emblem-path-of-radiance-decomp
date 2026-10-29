/* Band of game/monster_801A30C0.s: .text 0x801A4624-0x801A4714
 * (fn_801A4624, 152B + fn_801A46BC, 88B). */

char* fn_801A4624(char* p) {
    int w;
    char* r;

    w = *(int*)(p + 0xcac);
    if ((w & 0x100) != 0) {
        r = 0;
    } else if ((w & 1) != 0) {
        if (*(signed char*)(p + 0x1a8) == 0) {
            r = p;
        } else {
            r = 0;
        }
    } else {
        if (*(signed char*)(p + 0x488) == 0) {
            r = p + 0x2e0;
        } else if (*(signed char*)(p + 0x1a8) == 0) {
            r = p;
        } else {
            r = 0;
        }
    }
    if (r == 0) {
        return 0;
    }
    if (r == p) {
        return p + 0x2e0;
    }
    if (r == p + 0x2e0) {
        return p;
    }
    return 0;
}

char* fn_801A46BC(char* p) {
    int w;

    w = *(int*)(p + 0xcac);
    if ((w & 0x100) != 0) {
        return 0;
    }
    if ((w & 1) != 0) {
        if (*(signed char*)(p + 0x1a8) == 0) {
            return p;
        }
        return 0;
    }
    if (*(signed char*)(p + 0x488) == 0) {
        return p + 0x2e0;
    }
    if (*(signed char*)(p + 0x1a8) == 0) {
        return p;
    }
    return 0;
}
