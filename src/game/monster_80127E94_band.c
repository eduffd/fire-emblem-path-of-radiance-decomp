/* Four-function band of game/monster_80127C74.s: .text 0x80127E94-0x80127F8C. */

typedef unsigned int (*TVirt)(void*);

typedef struct {
    unsigned char pad00[4];
    void** vtbl;
} TV4;

typedef struct {
    unsigned char pad00[0x3c];
    TV4* f3c;
} TF;

extern void ResolveMessageText(char*);
extern void StartSoundEffect(char*, int);
extern unsigned char lbl_80367A6C;
extern unsigned char lbl_80275048[];

void fn_80127E94(TV4* obj) {
    register TVirt method;

    asm {
        lwz r12, 0x4(r3)
        lwz method, 0x20(r12)
    }
    method(obj);
}

int fn_80127EC0(void) {
    StartSoundEffect((char*)((int)lbl_80275048 + 0x521), 0x64);
    return 9;
}

void fn_80127EF4(void) {
    ResolveMessageText((char*)((int)lbl_80275048 + 0x580));
}

int fn_80127F20(int arg0, TF* arg1, void* arg2) {
    register TVirt method;
    register TV4* o;

    lbl_80367A6C = *(unsigned char*)((char*)arg2 + 0x3a);
    o = arg1->f3c;
    asm {
        lwz r12, 0x4(o)
        lwz method, 0x78(r12)
    }
    if (method(o) != 0) {
        o = arg1->f3c;
        asm {
            lwz r12, 0x4(o)
            lwz method, 0x78(r12)
        }
        StartSoundEffect((char*)method(o), 0x64);
    }
    return 5;
}
