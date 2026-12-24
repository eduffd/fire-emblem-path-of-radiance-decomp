static inline unsigned char sel(unsigned char x) {
    if (x == 0) {
        return 0;
    } else if (x == 1) {
        return 1;
    } else {
        return 2;
    }
}

extern unsigned char lbl_80330708[];
extern char lbl_80268018[];

void BuildPhaseForceMask(unsigned char mode, unsigned char* p) {
    unsigned char t;
    unsigned char x;

    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    x = lbl_80330708[0x11];
    t = 0;
    switch (mode) {
    case 0:
        p[x] = 1;
        return;
    case 1:
        t = sel(x);
        if (t == 1) p[0] = 1;
        t = (x != 1);
        if (t == 1) p[1] = 1;
        if (x == 2) t = 0;
        else if (x == 1) t = 1;
        else t = 2;
        if (t == 1) p[2] = 1;
        if (x == 3) t = 0;
        else if (x == 1) t = 1;
        else t = 2;
        if (t == 1) p[3] = 1;
        return;
    case 2:
        if (x == 0) {
            t = 0;
        } else if (x == 1) {
            t = 1;
        } else {
            t = 2;
        }
        if (t != 1) p[0] = 1;
        t = (x != 1);
        if (t != 1) p[1] = 1;
        if (x == 2) t = 0;
        else if (x == 1) t = 1;
        else t = 2;
        if (t != 1) p[2] = 1;
        if (x == 3) t = 0;
        else if (x == 1) t = 1;
        else t = 2;
        if (t != 1) p[3] = 1;
        return;
    case 3:
        p[0] = 1;
        p[1] = 1;
        p[2] = 1;
        p[3] = 1;
        return;
    case 4:
        p[0] = 1;
        p[5] = 1;
        return;
    case 5:
        p[0] = 1;
        p[1] = 1;
        p[2] = 1;
        p[3] = 1;
        p[4] = 1;
        p[5] = 1;
        p[6] = 1;
        p[7] = 1;
        return;
    }
}

char* fn_80015574(int idx) {
    switch (idx) {
    case 0: return lbl_80268018 + 0x58;
    case 1: return lbl_80268018 + 0x5F;
    case 2: return lbl_80268018 + 0x65;
    case 3: return lbl_80268018 + 0x6B;
    case 5: return lbl_80268018 + 0x73;
    case 6: return lbl_80268018 + 0x7A;
    default:
        if (idx < 0) {
            return lbl_80268018 + 0x7F;
        }
        return lbl_80268018 + 0x83;
    }
}
