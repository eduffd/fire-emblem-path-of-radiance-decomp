#include "thpmovie.h"
/* Claim 0x80254F00-0x802555A0 (text only; data fragments land in a
 * later data TU). */
void fn_80254F00(u32 arg) {
    u64 t;
    THPRun* p;
    THPRun* next;

    p = lbl_80368A30;
    while (p != NULL && (t = p->f98) <= lbl_80368A28) {
        next = p->f44;
        fn_8025539C(p);
        p->fa0 = t;
        p = next;
    }
    for (p = lbl_80368A34; p != NULL; p = next) {
        next = p->f3c;
        if ((p->f68 != 0 ? (u32)(p->f54 != 0) : 0u) && (*(u64*)&p->f114 & 0x20) == 0 && fn_802616F4(p->fF4 & 0xFF) == 0 && p->f68 != 0 && p->f54 != 0) {
            p->f38 = p->f60;
            p->f34 = p->f54;
            p->f54 = 0;
            fn_8025539C(p);
        }
        fn_80253F6C(p);
    }
    lbl_80368A28 += arg;
}

void fn_80255054(THPRun* run) {
    u32 handled;

    if (run->f4c == 1) {
        if (run->f68 != 0 && run->f54 != 0) {
            run->f38 = run->f60;
            run->f34 = run->f54;
            run->f54 = 0;
            fn_8025539C(run);
            handled = 1;
        } else {
            handled = 0;
        }
        if (handled == 0) {
            if ((*(u64*)&run->f114 & THPF_LO18) != 0) {
                fn_8025539C(run);
            }
        }
    }
}

void fn_80255100(THPRun* run) {
    u32 handled;

    *(u64*)&run->f114 |= THPF_LO3;
    if (run->f34 != 0) {
        if ((*(u64*)&run->f114 & THPF_HI8) == 0) {
            if (run->f68 != 0 && run->f50 != 0) {
                run->f38 = run->f5c;
                run->f34 = run->f50;
                run->f50 = 0;
                fn_8025539C(run);
                handled = 1;
            } else {
                handled = 0;
            }
            if (handled == 0) {
                if ((*(u64*)&run->f114 & THPF_LO2) != 0) {
                    fn_8025539C(run);
                }
            }
        } else {
            *(u64*)&run->f114 |= THPF_HI10;
        }
    }
}

void fn_802551F0(THPRun* run, u32 arg2) {
    u32 handled;

    if (arg2 != 0) {
        *(u64*)&run->f114 |= THPF_HI8;
        return;
    }
    if (run->f34 != 0) {
        if ((*(u64*)&run->f114 & THPF_HI10) != 0) {
            if (run->f68 != 0 && run->f50 != 0) {
                run->f38 = run->f5c;
                run->f34 = run->f50;
                run->f50 = 0;
                fn_8025539C(run);
                handled = 1;
            } else {
                handled = 0;
            }
            if (handled == 0) {
                if ((*(u64*)&run->f114 & THPF_LO2) != 0) {
                    fn_8025539C(run);
                }
            }
        }
    }
    *(u64*)&run->f114 &= ~0x50000000000ULL;
}

void fn_802552F8(THPRun* run) {
    THPRun* p;
    THPRun* prev;
    THPRun* q;

    p = lbl_80368A30;
    prev = NULL;
    while (p != NULL && p->f98 < run->f98) {
        prev = p;
        p = p->f44;
    }
    if (p == NULL) {
        if (prev == NULL) {
            lbl_80368A30 = run;
            run->f44 = NULL;
            run->f48 = NULL;
        } else {
            prev->f44 = run;
            run->f48 = prev;
            run->f44 = NULL;
        }
    } else {
        run->f44 = p;
        q = p->f48;
        run->f48 = q;
        if (q != NULL) {
            p->f48->f44 = run;
        } else {
            lbl_80368A30 = run;
        }
        p->f48 = run;
    }
}

void fn_8025539C(THPRun* run) {
    THPRun* p;

    if (run->f4c == 0) {
        return;
    }
    if (run->f98 != 0) {
        if (run->f98 != -1) {
            p = run->f48;
            if (p == NULL) {
                lbl_80368A30 = run->f44;
            } else {
                p->f44 = run->f44;
            }
            if (run->f44 != NULL) {
                run->f44->f48 = run->f48;
            }
        }
        fn_80249DD0(run);
        run->f98 = 0;
        run->fa0 = lbl_80368A28;
        *(u64*)&run->f114 &= ~0x40004ULL;
    }
    p = lbl_80368A34;
    run->f3c = p;
    if (p != NULL) {
        lbl_80368A34->f40 = run;
    }
    run->f40 = NULL;
    lbl_80368A34 = run;
    run->f4c = 0;
}

void fn_802554A4(THPRun* run, s32 state) {
    THPRun* p;

    if (run->f4c == state) {
        return;
    }
    if (run->f4c == 0) {
        p = run->f40;
        if (p == NULL) {
            lbl_80368A34 = run->f3c;
        } else {
            p->f3c = run->f3c;
        }
        if (run->f3c != NULL) {
            run->f3c->f40 = run->f40;
        }
    }
    if (state == 2) {
        if (run->f98 != 0) {
            if (run->f98 != -1) {
                p = run->f48;
                if (p == NULL) {
                    lbl_80368A30 = run->f44;
                } else {
                    p->f44 = run->f44;
                }
                if (run->f44 != NULL) {
                    run->f44->f48 = run->f48;
                }
            }
            run->f98 = 0;
            run->fa0 = lbl_80368A28;
            *(u64*)&run->f114 &= ~0x40004ULL;
        }
    }
    run->f4c = state;
}
