#include "game/btlanm_8003DDF8.h"

#pragma opt_common_subs off

extern void fn_8003816C(void*, int, int);
extern char* fn_8003F21C(void*);
extern char* fn_8003F214(void*);
extern char* fn_8003F20C(void*);
extern BattleUnit* fn_8003F204(void*);
extern void fn_8003F1F4(char*, int);
extern void fn_8003F1EC(void*, int);
extern void fn_8003F1DC(char*, int);
extern char* fn_8003F1D0(char*, int);
extern char* fn_8003F1C8(void*);
extern u8 fn_8003F1C0(char*);
extern char* fn_8003F1AC(int);
extern void fn_8003EA24(void*, char*, char*);
extern void fn_8003D68C(void*, int);
extern void fn_8004EA60(void*, int);
extern void fn_800156A0(void*, void*);
extern void fn_80015718(void*, void*);
extern void fn_800157DC(void*, void*);
extern void fn_8003B6F0(void*, int);
extern char lbl_802CA264[];
void fn_8003DFB8(BattleUnit*);

static inline void hA(BattleUnit* obj, BattleUnit* z, char* y, char* x) {
    fn_8003F1F4(fn_8003F21C(obj), 2);
    fn_8003F1F4(fn_8003F21C(z), 4);
    fn_8003F1EC(obj, 0);
    fn_8003F1EC(z, 0);
    fn_8003816C(z, (int)y, (int)x);
    fn_8003F1DC(fn_8003F21C(z), 1);
}

static inline void hB(BattleUnit* b, BattleUnit* w) {
    fn_8003EA24(b, fn_8003F20C(b), fn_8003F214(b));
    fn_8003DFB8(w);
}

static inline void hC(BattleUnit* b, BattleUnit* w) {
    fn_8003EA24(w, fn_8003F20C(b), fn_8003F214(b));
    fn_8003DFB8(w);
}

static inline void tail(BattleUnit* b) {
    fn_8004EA60(b, 1);
    if (fn_8003F1C0(fn_8003F1C8(b)) == 0) {
        fn_8003D68C(b, 5);
        fn_8003F1DC(fn_8003F21C(b), 0x4000);
    } else {
        fn_800156A0(fn_8003F1C8(b), b);
        fn_8003B6F0(b, -1);
        fn_80015718(fn_8003F1AC(4), b);
    }
}

static inline void fin(BattleUnit* a) {
    fn_8004EA60(a, 1);
    if (a->unk190->unk8 == 0) {
        fn_800156A0(fn_8003F1C8(a), a);
        fn_800157DC(fn_8003F1AC(5), a);
        *(u32*)fn_8003F21C(a) |= 0x4000;
    } else {
        fn_800156A0(a->unk190, a);
        fn_8003B6F0(a, -1);
        fn_80015718(lbl_802CA264 + 0x30, a);
    }
}

static inline void kids(BattleUnit* b) {
    if (fn_8003F204(b) != 0) {
        if (fn_8003F1D0(fn_8003F21C(b), 2) != 0) {
            hB(b, fn_8003F204(b));
        } else if (fn_8003F1D0(fn_8003F21C(b), 4) != 0) {
            hC(b, fn_8003F204(b));
        }
    }
}

void fn_8003DFB8(BattleUnit* arg0) {
    BattleUnit* a;
    BattleUnit* b;
    u8 t1;
    u8 t2;

    a = arg0->unk194;
    if (a == 0) goto L858;
    if ((arg0->unk1A0 & 2) != 0) {
        t1 = arg0->unk19F;
        t2 = arg0->unk19E;
        arg0->unk1A0 &= ~2;
        a->unk1A0 &= ~4;
        arg0->unk194 = 0;
        a->unk194 = 0;
        fn_8003816C(a, t2, t1);
        a->unk1A0 |= 1;
        if (a->unk194 != 0) {
            if ((*(u32*)fn_8003F21C(a) & 2) != 0) {
                b = a->unk194;
                hA(a, fn_8003F204(a), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            } else if ((*(u32*)fn_8003F21C(a) & 4) != 0) {
                b = a->unk194;
                hA(b, fn_8003F204(b), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            }
        }
        fin(a);
    } else if ((arg0->unk1A0 & 4) != 0) {
        t1 = arg0->unk19F;
        t2 = arg0->unk19E;
        b = a->unk194;
        a->unk1A0 &= ~2;
        b->unk1A0 &= ~4;
        a->unk194 = 0;
        b->unk194 = 0;
        fn_8003816C(b, t2, t1);
        b->unk1A0 |= 1;
        if (a->unk194 != 0) {
            if ((*(u32*)fn_8003F21C(a) & 2) != 0) {
                b = a->unk194;
                hA(a, fn_8003F204(a), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            } else if ((*(u32*)fn_8003F21C(a) & 4) != 0) {
                b = a->unk194;
                hA(b, fn_8003F204(b), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            }
        }
        fin(a);
    }
L858:
    fn_8004EA60(arg0, 1);
    if (arg0->unk190->unk8 == 0) {
        fn_800156A0(arg0->unk190, arg0);
        fn_800157DC(lbl_802CA264 + 0x3c, arg0);
        arg0->unk1A0 |= 0x4000;
    } else {
        fn_800156A0(arg0->unk190, arg0);
        fn_8003B6F0(arg0, -1);
        fn_80015718(lbl_802CA264 + 0x30, arg0);
    }
}
