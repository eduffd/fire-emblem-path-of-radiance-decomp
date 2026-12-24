/* Ten-function band of game/monster_80183780.s: .text 0x8018DAD4-0x8018DD3C. */

extern void* FindProcInstance(void*);
extern void DestroyProcInstances(void*);
extern void CreateProcInstance(void*, int);
extern void fn_8006EDA0(void*);

extern unsigned char lbl_80296128[0x28];

typedef struct Work {
    unsigned char pad00[0x34];
    void* field34;
} Work;

void fn_8018DAD4(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x30) &= ~0x2;
    }
}

void fn_8018DB10(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x30) |= 0x2;
    }
}

void fn_8018DB4C(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x32) = 1;
        *(unsigned short*)((char*)p + 0x44) = 0;
        *(unsigned short*)((char*)p + 0x54) = 0;
    }
}

void fn_8018DB90(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x32) = 0;
        *(unsigned short*)((char*)p + 0x44) = 8;
        *(unsigned short*)((char*)p + 0x54) = 0xFF;
    }
}

void fn_8018DBD8(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x32) = 1;
        *(unsigned short*)((char*)p + 0x46) = 0;
    }
}

void fn_8018DC18(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x32) = 1;
        *(unsigned short*)((char*)p + 0x46) = 0xE;
    }
}

void fn_8018DC58(void) {
    void* p = FindProcInstance(lbl_80296128);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x32) = 0;
        *(unsigned short*)((char*)p + 0x46) = 2;
    }
}

void fn_8018DC98(void) {
    DestroyProcInstances(lbl_80296128);
}

void fn_8018DCC0(int arg0) {
    if (FindProcInstance(lbl_80296128) == 0) {
        CreateProcInstance(lbl_80296128, arg0);
    }
}

void fn_8018DD0C(Work* arg0) {
    if (arg0->field34 != 0) {
        fn_8006EDA0(&arg0->field34);
    }
}
