/* Thirteen-function band of game/monster_800BE968.s: .text 0x800C0980-0x800C0CDC. */

extern unsigned int lbl_80367110;
extern void* lbl_80367240;

extern char lbl_8026FC78[];
extern char lbl_8028D4D0[];
extern char lbl_8028D5B8[];
extern char lbl_80330708[];

extern void fn_80018AE4(void);
extern void fn_80018AF4(void);
extern void fn_80013778(int, void*);
extern void fn_80013880(void*);
extern int fn_800142B8(void);
extern void ProcClearCallback(void*);
extern void DestroyProcInstances(void*);
extern void* FindProcInstance(void*);
extern void* CreateProcChild(void*, void*);
extern void CreateProcInstance(void*, int);
extern int fn_80089634(void);
extern int fn_80089640(void);
extern void fn_80089650(int, int);
extern void fn_8008A290(int, int);
extern int fn_800BDD08(void*, void*, void*);
extern void fn_800BDBC8(void*, void*, void*);
extern void fn_800BDC68(void*, void*, void*);
extern void HeapFree(void*);

void fn_800C0980(void) {
    fn_80018AE4();
}

void fn_800C09A0(void) {
    if ((unsigned short)fn_80089634() == 6) {
        fn_80089650(2, 0x85);
        fn_8008A290(0, 0);
    }
}

void fn_800C09E4(void* arg0) {
    fn_80013880(arg0);
    if (fn_800142B8() != 6) {
        ProcClearCallback(arg0);
    }
}

void fn_800C0A24(void* arg0) {
    fn_80013778(0, *(void**)((char*)arg0 + 0x30));
    fn_80018AF4();
    lbl_80367110 &= ~0x4;
}

void fn_800C0A60(void* arg0) {
    void* p;
    int a;
    int b;

    if ((lbl_80367110 & 0x84) != 0) {
        return;
    }
    p = lbl_80367240;
    a = *(int*)((char*)p + 4);
    b = *(int*)((char*)p + 8);
    if (((a & (b ^ a)) & 0x1000) == 0) {
        return;
    }
    if ((unsigned char)fn_80089640() != 0) {
        return;
    }
    CreateProcChild(lbl_8028D4D0, arg0);
}

int fn_800C0ACC(void) {
    lbl_80367110 &= ~0x4;
    return 1;
}

int fn_800C0AE0(void) {
    lbl_80367110 |= 0x4;
    return 1;
}

int fn_800C0AF4(void) {
    if ((lbl_80367110 & 1) == 0 && (unsigned char)fn_800BDD08((char*)lbl_80330708 + 0xb4, (char*)((int)lbl_8026FC78 + 0x11c), lbl_80330708) == 0 && FindProcInstance(lbl_8028D4D0) == 0) {
        return 0;
    }
    DestroyProcInstances(lbl_8028D4D0);
    fn_800BDBC8((char*)lbl_80330708 + 0xb4, (char*)((int)lbl_8026FC78 + 0x11c), lbl_80330708);
    lbl_80367110 &= ~1;
    fn_80089650(0, 0);
    fn_8008A290(0, 0);
    return 1;
}

void fn_800C0BAC(void* arg0) {
    CreateProcChild(lbl_8028D4D0, arg0);
}

void fn_800C0BD8(void) {
    fn_800BDC68((char*)lbl_80330708 + 0xb4, (char*)((int)lbl_8026FC78 + 0x11c), lbl_80330708);
    lbl_80367110 |= 1;
}

void fn_800C0C1C(void) {
    if ((unsigned short)fn_80089634() != 6) {
        fn_80089650(3, 0x85);
    }
}

void fn_800C0C54(void) {
    if (FindProcInstance(lbl_8028D5B8) != 0) {
        DestroyProcInstances(lbl_8028D5B8);
    } else {
        CreateProcInstance(lbl_8028D5B8, 7);
    }
}

void fn_800C0CA4(void* arg0) {
    HeapFree(*(void**)((char*)arg0 + 0x50));
    *(void**)((char*)arg0 + 0x50) = 0;
}
