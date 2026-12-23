/* Band of game/monster_800BDDCC.s: .text 0x800BE658-0x800BE968. */

extern unsigned char lbl_8031FFC0[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_8026FC78[];
extern unsigned char lbl_8028D4F8[];
extern unsigned int lbl_80367110;
extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80013778(int arg0, void* arg1);
extern int fn_80013880(void);
extern void* fn_800C273C(void* arg0, unsigned short arg1);
extern void fn_800BDBC8(void* arg0, void* arg1);
extern int fn_800BDD08(void* arg0, void* arg1);

typedef struct {
    unsigned char pad0[0xc];
    char f0c;
    unsigned char pad1[7];
    short f14;
    short f16;
    short f18;
    short f1a;
} MEntry;

extern MEntry* fn_80013B60(MEntry* arg0);

void fn_800BE658(int arg1, void* arg2) {
    register int i;
    register MEntry* p;
    p = fn_80013B60(0);
    i = 0;
    while (p != 0) {
        if (p->f0c == 0xe) {
            if (i++ == arg1) {
                break;
            }
        }
        p = fn_80013B60(p);
    }
    lbl_8031FFC0[0xa] = 0;
    *(void**)((char*)CreateProcChild(lbl_8028D4F8, arg2) + 0x30) = p;
    fn_800BDBC8(lbl_80330708 + 0xb4, lbl_8026FC78 + 0x11c);
    lbl_80367110 &= ~1;
}

void* fn_800BE728(int arg0) {
    MEntry* p = fn_80013B60(0);
    int i = 0;
    while (p != 0) {
        if (p->f0c == 0xe) {
            if (i++ == arg0) {
                break;
            }
        }
        p = fn_80013B60(p);
    }
    return fn_800C273C(p, (unsigned short)p->f16);
}

short fn_800BE798(int arg0) {
    MEntry* p = fn_80013B60(0);
    int i = 0;
    while (p != 0) {
        if (p->f0c == 0xe) {
            if (i++ == arg0) {
                break;
            }
        }
        p = fn_80013B60(p);
    }
    return p->f18;
}

int fn_800BE800(int arg0) {
    MEntry* p = fn_80013B60(0);
    int i = 0;
    while (p != 0) {
        if (p->f0c == 0xe) {
            if (i++ == arg0) {
                break;
            }
        }
        p = fn_80013B60(p);
    }
    lbl_8031FFC0[0xa] = 1;
    fn_80013778(0, p);
    i = fn_80013880() != 0;
    return i;
}

void fn_800BE890(int arg0) {
    MEntry* p = fn_80013B60(0);
    int i = 0;
    while (p != 0) {
        if (p->f0c == 0xe) {
            if (i++ == arg0) {
                break;
            }
        }
        p = fn_80013B60(p);
    }
    fn_800BDD08(lbl_80330708 + 0xb4, fn_800C273C(p, (unsigned short)p->f14));
}

int fn_800BE914(void) {
    int i = 0;
    MEntry* p = fn_80013B60(0);
    while (p != 0) {
        if (p->f0c == 0xe) {
            i++;
        }
        p = fn_80013B60(p);
    }
    return i;
}
