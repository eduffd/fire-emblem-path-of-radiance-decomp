#pragma opt_common_subs off

typedef unsigned char u8;
typedef unsigned int u32;

extern void fn_8003816C(char*, int, int);
extern char* fn_8003F21C(char*);
extern char* fn_8003F214(char*);
extern char* fn_8003F20C(char*);
extern char* fn_8003F204(char*);
extern void fn_8003F1F4(char*, int);
extern void fn_8003F1EC(char*, int);
extern void fn_8003F1DC(char*, int);
extern char* fn_8003F1D0(char*, int);
extern char* fn_8003F1C8(char*);
extern u8 fn_8003F1C0(char*);
extern char* fn_8003F1AC(int);
extern void fn_8003EA24(char*, char*, char*);
extern void fn_8003D68C(char*, int);
extern void fn_8004EA60(char*, int);
extern void fn_800156A0(char*, char*);
extern void fn_80015718(char*, char*);
extern void fn_800157DC(char*, char*);
extern void fn_8003B6F0(char*, int);
extern char lbl_802CA264[];
void fn_8003DFB8(char*);

static inline void hA(char* obj, char* z, char* y, char* x) {
    fn_8003F1F4(fn_8003F21C(obj), 2);
    fn_8003F1F4(fn_8003F21C(z), 4);
    fn_8003F1EC(obj, 0);
    fn_8003F1EC(z, 0);
    fn_8003816C(z, (int)y, (int)x);
    fn_8003F1DC(fn_8003F21C(z), 1);
}

static inline void hB(char* b, char* w) {
    fn_8003EA24(b, fn_8003F20C(b), fn_8003F214(b));
    fn_8003DFB8(w);
}

static inline void hC(char* b, char* w) {
    fn_8003EA24(w, fn_8003F20C(b), fn_8003F214(b));
    fn_8003DFB8(w);
}

static inline void tail(char* b) {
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

static inline void fin(char* a) {
    fn_8004EA60(a, 1);
    if (*(u8*)(*(char**)(a + 0x190) + 8) == 0) {
        fn_800156A0(fn_8003F1C8(a), a);
        fn_800157DC(fn_8003F1AC(5), a);
        *(u32*)fn_8003F21C(a) |= 0x4000;
    } else {
        fn_800156A0(*(char**)(a + 0x190), a);
        fn_8003B6F0(a, -1);
        fn_80015718(lbl_802CA264 + 0x30, a);
    }
}

static inline void kids(char* b) {
    if (fn_8003F204(b) != 0) {
        if (fn_8003F1D0(fn_8003F21C(b), 2) != 0) {
            hB(b, fn_8003F204(b));
        } else if (fn_8003F1D0(fn_8003F21C(b), 4) != 0) {
            hC(b, fn_8003F204(b));
        }
    }
}

void fn_8003DFB8(char* arg0) {
    char* a;
    char* b;
    u8 t1;
    u8 t2;

    a = *(char**)(arg0 + 0x194);
    if (a == 0) goto L858;
    if ((*(u32*)(arg0 + 0x1a0) & 2) != 0) {
        t1 = *(u8*)(arg0 + 0x19f);
        t2 = *(u8*)(arg0 + 0x19e);
        *(u32*)(arg0 + 0x1a0) &= ~2;
        *(u32*)(a + 0x1a0) &= ~4;
        *(char**)(arg0 + 0x194) = 0;
        *(char**)(a + 0x194) = 0;
        fn_8003816C(a, t2, t1);
        *(u32*)(a + 0x1a0) |= 1;
        if (*(char**)(a + 0x194) != 0) {
            if ((*(u32*)fn_8003F21C(a) & 2) != 0) {
                b = *(char**)(a + 0x194);
                hA(a, fn_8003F204(a), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            } else if ((*(u32*)fn_8003F21C(a) & 4) != 0) {
                b = *(char**)(a + 0x194);
                hA(b, fn_8003F204(b), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            }
        }
        fin(a);
    } else if ((*(u32*)(arg0 + 0x1a0) & 4) != 0) {
        t1 = *(u8*)(arg0 + 0x19f);
        t2 = *(u8*)(arg0 + 0x19e);
        b = *(char**)(a + 0x194);
        *(u32*)(a + 0x1a0) &= ~2;
        *(u32*)(b + 0x1a0) &= ~4;
        *(char**)(a + 0x194) = 0;
        *(char**)(b + 0x194) = 0;
        fn_8003816C(b, t2, t1);
        *(u32*)(b + 0x1a0) |= 1;
        if (*(char**)(a + 0x194) != 0) {
            if ((*(u32*)fn_8003F21C(a) & 2) != 0) {
                b = *(char**)(a + 0x194);
                hA(a, fn_8003F204(a), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            } else if ((*(u32*)fn_8003F21C(a) & 4) != 0) {
                b = *(char**)(a + 0x194);
                hA(b, fn_8003F204(b), fn_8003F20C(a), fn_8003F214(a));
                kids(b);
                tail(b);
            }
        }
        fin(a);
    }
L858:
    fn_8004EA60(arg0, 1);
    if (*(u8*)(*(char**)(arg0 + 0x190) + 8) == 0) {
        fn_800156A0(*(char**)(arg0 + 0x190), arg0);
        fn_800157DC(lbl_802CA264 + 0x3c, arg0);
        *(u32*)(arg0 + 0x1a0) |= 0x4000;
    } else {
        fn_800156A0(*(char**)(arg0 + 0x190), arg0);
        fn_8003B6F0(arg0, -1);
        fn_80015718(lbl_802CA264 + 0x30, arg0);
    }
}
