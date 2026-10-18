extern unsigned char lbl_8026AE88[0x20];
extern int lbl_803672DC;
extern signed char lbl_803672E0;
extern unsigned char lbl_803672E1;
extern signed char lbl_803672E2;
extern unsigned char lbl_803672E3;
extern signed char lbl_803672E4;
extern int lbl_80367110;
extern int lbl_803682A4;
extern void* lbl_80367240;
extern int fn_80014E70(void);
extern int fn_800B46D8(void);
extern int OSGetResetButtonState(void);
extern void VISetBlack(int);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern void GXDrawDone(void);
extern void OSResetSystem(int, unsigned int, int);

void* fn_8005AE20(void) {
    return &lbl_8026AE88[9];
}

int fn_8005AE30(void) {
    return 1;
}

int fn_8005AE38(void) {
    return 0x400;
}

int fn_8005AE40(void) {
    return 0x60;
}

int fn_8005AE48(void) {
    return 0x20;
}

int fn_8005AE50(void) {
    return 2;
}

int fn_8005AE58(void) {
    return 0x20;
}

int fn_8005AE60(void) {
    return 0x20;
}

void* fn_8005AE68(void) {
    return &lbl_8026AE88[9];
}

void fn_8005AE78(void) {
    unsigned short t;
    unsigned int flags;
    unsigned int mode;

    if (!lbl_803672E0) {
        lbl_803672DC = 0;
        lbl_803672E0 = 1;
    }
    if (!lbl_803672E2) {
        lbl_803672E1 = 0;
        lbl_803672E2 = 1;
    }
    if (!lbl_803672E4) {
        lbl_803672E3 = 0;
        lbl_803672E4 = 1;
    }
    t = *(unsigned short*)*(void**)lbl_80367240;
    lbl_803672DC = (t == 0x1600) ? lbl_803672DC + 1 : 0;
    if (lbl_803672DC >= 0x1e) {
        lbl_803672E3 = 1;
    }
    if (lbl_803672E1) {
        if (OSGetResetButtonState() == 0) {
            lbl_803672E3 = 1;
        }
    }
    lbl_803672E1 = OSGetResetButtonState() != 0;
    if ((lbl_80367110 & 0x100) == 0 && lbl_803672E3) {
        VISetBlack(1);
        VIFlush();
        VIWaitForRetrace();
        VIWaitForRetrace();
        GXDrawDone();
        VIWaitForRetrace();
        VIWaitForRetrace();
        VIWaitForRetrace();
        flags = lbl_803682A4;
        mode = 0;
        if (flags & 0x00090000) {
            if (!(flags & 0x10)) {
                mode |= 2;
            }
            if (flags & 0x40) {
                mode |= 1;
            }
        } else if (flags & 0x00060000) {
            if (!(flags & 0x10)) {
                mode |= 0x20;
            }
            if (flags & 0x100) {
                mode |= 0x10;
            }
        }
        if ((fn_80014E70() & 0xFF) != 0) {
            mode |= 0x100;
            fn_800B46D8();
        }
        OSResetSystem(0, mode, 0);
        for (;;) {
        }
    }
}
