/* Band of game/monster_80199318.s: .text 0x801993E0-0x80199590. */

extern void fn_8006CAD4(void*);
extern int fn_800E49D0(void*);
extern void fn_8005F7B0(void*, int);
extern void fn_800E5A4C(void);
extern void fn_80198CA4(void*);
extern void fn_800E5B68(void*);
extern void fn_801986E0(void*);
extern void fn_800E5DEC(void*, void*);
extern void DestroyString(void*, int);
extern void fn_800E5F84(void*, int);
extern void OperatorDelete(void*);

extern char lbl_80296840[];

void fn_801993E0(void* arg0) {
    if (*(int*)((char*)arg0 + 0x124) == 3) {
        void* p = *(void**)((char*)arg0 + 0xe0);
        if (p != 0) {
            fn_8006CAD4(p);
        }
        if (*(void**)((char*)arg0 + 0xe4) != 0) {
            void* q = *(void**)((char*)arg0 + 0xe0);
            int b = *(unsigned char*)((char*)q + 0xb);
            fn_8005F7B0(*(void**)((char*)arg0 + 0xe4), (unsigned char)(b * (fn_800E49D0(q) & 0xFF) / 255));
            fn_8006CAD4(*(void**)((char*)arg0 + 0xe4));
        }
    } else {
        fn_800E5A4C();
    }
}

void fn_80199484(void* arg0) {
    if (*(int*)((char*)arg0 + 0x124) == 3) {
        fn_80198CA4(arg0);
    } else {
        fn_800E5B68(arg0);
    }
}

void fn_801994B8(void* arg0, void* arg1) {
    if (*(unsigned char*)((char*)arg0 + 0x14c) != 0) {
        fn_801986E0(arg0);
    }
    fn_800E5DEC(arg0, arg1);
}

void* fn_80199508(void* arg0, int arg1) {
    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x40) = lbl_80296840;
        DestroyString((char*)arg0 + 0x138, -1);
        DestroyString((char*)arg0 + 0x12c, -1);
        DestroyString((char*)arg0 + 0x118, -1);
        fn_800E5F84(arg0, 0);
        if ((short)arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
