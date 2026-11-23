/* fn_8007D270 band (.text 0x8007D270-0x8007D638, 968B) carved from
   game/monster_8007D0C0.s — pure-integer monster state machine (no FP, no
   dance cast, no .sdata2 payload). The sibling dance fns fn_8007D0C0 and
   fn_8007D638 stay parked in asm: their (float)(7 - *(short*)(p + 6)) casts
   emit a TU-local 4330000080000000 literal whose only reachable .sdata2
   cursor (0x80369470) is single-occupancy owned by the landed
   8007D7F8_band.c (row-1097 structural park; variant-1 relink measured the
   +8 shift, 15960 differing bytes). */

extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330EAC[];

extern void fn_8007B990(void*);
extern void* fn_8003A114(void*);
extern void* fn_8007BA4C(void*, int);
extern void* fn_800616A0(void*);
extern void* fn_80061870(void*);
extern void* fn_800506E0(void*, int);
extern void* fn_800639B4(void*);
extern void fn_8006140C(void*);
extern void fn_801A7218(unsigned char*, void*, int);
extern unsigned char fn_8001F4CC(void*, unsigned char, unsigned char);
extern void fn_8007DD78(void*);

void fn_8007D270(void* arg0) {
    char* g;
    char* p = *(char**)((char*)arg0 + 0x30);
    int state = *(int*)(p + 0x20);
    if (state == 1) {
        char* q;
        char* nxt;
        int v;
        g = (char*)&lbl_802CA264;
        do {
            q = *(char**)(p + 0x58);
            nxt = *(char**)(q + 0x184);
            if (nxt != 0) {
                *(char**)(p + 0x58) = nxt;
            } else if ((*(int*)p & 0x01000000) != 0) {
                char* h = *(char**)(q + 0x190);
                switch (*(unsigned char*)(h + 8)) {
                case 0:
                    if (*(unsigned int*)(g + 0x3C) != 0) {
                        *(char**)(p + 0x58) = *(char**)(g + 0x3C);
                    } else {
                        *(char**)(p + 0x58) = *(char**)(h + 0);
                    }
                    break;
                case 5:
                    if (*(unsigned int*)lbl_802CA264 != 0) {
                        *(char**)(p + 0x58) = (char*)(*(unsigned int*)lbl_802CA264);
                    } else {
                        *(char**)(p + 0x58) = *(char**)(h + 0);
                    }
                    break;
                default:
                    *(char**)(p + 0x58) = *(char**)(h + 0);
                    break;
                }
            } else {
                *(char**)(p + 0x58) = *(char**)(*(char**)(q + 0x190) + 0);
            }
            q = *(char**)(p + 0x58);
            v = *(int*)(q + 0x1A0);
            if ((v & 0x40) == 0 && (v & 0x80) == 0 && (v & 0x18) == 0) {
                if (fn_8001F4CC(lbl_802CA518, *(unsigned char*)(q + 0x19E), *(unsigned char*)(q + 0x19F)) != 0) {
                    break;
                }
            }
        } while ((*(int*)p & 0x01000000) == 0);
    } else if (state == -1) {
        char* q;
        char* nxt;
        int v;
        g = (char*)&lbl_802CA264;
        do {
            q = *(char**)(p + 0x58);
            nxt = *(char**)(q + 0x180);
            if (nxt != 0) {
                *(char**)(p + 0x58) = nxt;
            } else if ((*(int*)p & 0x01000000) != 0) {
                q = *(char**)(q + 0x190);
                switch (*(unsigned char*)(q + 8)) {
                case 0:
                    if (*(char**)(g + 0x40) != 0) {
                        *(char**)(p + 0x58) = *(char**)(g + 0x40);
                    } else {
                        *(char**)(p + 0x58) = *(char**)(q + 4);
                    }
                    break;
                case 5:
                    if (*(char**)(g + 4) != 0) {
                        *(char**)(p + 0x58) = *(char**)(g + 4);
                    } else {
                        *(char**)(p + 0x58) = *(char**)(q + 4);
                    }
                    break;
                default:
                    *(char**)(p + 0x58) = *(char**)(q + 4);
                    break;
                }
            } else {
                q = *(char**)(q + 0x190);
                *(char**)(p + 0x58) = *(char**)(q + 4);
            }
            q = *(char**)(p + 0x58);
            v = *(int*)(q + 0x1A0);
            if ((v & 0x40) == 0 && (v & 0x80) == 0 && (v & 0x18) == 0) {
                if (fn_8001F4CC(lbl_802CA518, *(unsigned char*)(q + 0x19E), *(unsigned char*)(q + 0x19F)) != 0) {
                    break;
                }
            }
        } while ((*(int*)p & 0x01000000) == 0);
    } else {
        *(char**)(p + 0x58) = *(char**)(*(char**)(p + 0x58) + 0x194);
    }
    {
        char* t;
        t = *(char**)(p + 0x5C);
        if (t != 0) {
            fn_8007B990(t);
        }
        t = *(char**)(p + 0x58);
        *(void**)(p + 0x5C) = fn_8007BA4C(fn_8003A114(t), 0);
        t = *(char**)(p + 0x60);
        if (t != 0) {
            t = fn_800616A0(t);
        }
        *(char**)(p + 0x60) = fn_80061870(t);
        *(int*)(*(char**)(p + 0x60) + 4) = *(int*)(p + 0x58) + 0x1C;
        *(int*)(*(char**)(p + 0x60)) |= 0x50028400;
        *(void**)(*(char**)(p + 0x60) + 0x44) = fn_800639B4(fn_800506E0(*(char**)(p + 0x58), 0));
        fn_8006140C(*(char**)(p + 0x60));
        fn_801A7218(lbl_80330EAC, *(char**)(p + 0x58), -1);
    }
    {
        char* m = *(char**)(p + 0x58);
        int i = 0;
        *(short*)(p + 0x24) = -1;
        *(short*)(p + 0x26) = -1;
        *(short*)(p + 0x28) = -1;
        *(short*)(p + 0x2A) = -1;
        *(short*)(p + 0x2C) = -1;
        if (((*(unsigned char*)(m + 0x1A4) >> 5) & 7) != 0) {
            short* a;
            a = (short*)(p + (i << 1));
            a[0x12] = 0x1B;
            a[0x17] = (*(unsigned char*)(m + 0x1A4) >> 5) & 7;
            i = 1;
        }
        if (((*(unsigned short*)(m + 0x1A4) >> 7) & 7) != 0) {
            short* a;
            a = (short*)(p + (i << 1));
            a[0x12] = 0x1C;
            a[0x17] = (*(unsigned short*)(m + 0x1A4) >> 7) & 7;
            i += 1;
        }
        if (((*(unsigned char*)(m + 0x1A5) >> 4) & 7) != 0) {
            short* a;
            a = (short*)(p + (i << 1));
            a[0x12] = 0x1D;
            a[0x17] = (*(unsigned char*)(m + 0x1A5) >> 4) & 7;
            i += 1;
        }
        if (((*(unsigned char*)(m + 0x1A4) >> 2) & 7) != 0) {
            short* a;
            a = (short*)(p + (i << 1));
            a[0x12] = 0x1E;
            a[0x17] = (*(unsigned char*)(m + 0x1A4) >> 2) & 7;
            i += 1;
        }
        if ((*(unsigned char*)(m + 0x1A5) & 7) != 0) {
            short* a;
            a = (short*)(p + (i << 1));
            a[0x12] = 0x1F;
            a[0x17] = *(unsigned char*)(m + 0x1A5) & 7;
        }
        fn_8007DD78(p);
        *(short*)(p + 6) = 7;
    }
}
