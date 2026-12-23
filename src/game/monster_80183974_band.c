/* Six-function band of game/monster_80183780.s: .text 0x80183A5C-0x80183C6C. */

extern unsigned int FindProcInstance(void*);
extern void fn_8004FE98(void*, int);
extern void* fn_8000CA64(void*, void*);
extern int fn_800AA188(void);

extern unsigned char lbl_80295A78[];
extern unsigned char lbl_80295D1C[];
extern unsigned char lbl_80295DF0[];
extern unsigned char lbl_80295D8C[];

int fn_80183A5C(void) {
    return FindProcInstance(&lbl_80295A78[0]) != 0;
}

void fn_80183A90(void* arg0) {
    fn_8004FE98(arg0, 0);
}

void* fn_80183AB4(void* arg0, unsigned short arg1, void* arg2, void* arg3, void* arg4) {
    void* s = fn_8000CA64(&lbl_80295D1C[0], arg4);
    *(unsigned short*)((char*)s + 0x38) = arg1;
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    *(unsigned int*)((char*)s + 0x3C) = (unsigned int)arg2;
    *(unsigned int*)((char*)s + 0x40) = (unsigned int)arg3;
    return s;
}

void* fn_80183B24(void* arg0, void* arg1) {
    void* s = fn_8000CA64(&lbl_80295DF0[0], arg1);
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    return s;
}

void* fn_80183B5C(void* arg0, void* arg1) {
    void* s = fn_8000CA64(&lbl_80295D8C[0], arg1);
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    *(unsigned char*)((char*)s + 0x3D) = 0;
    *(unsigned char*)((char*)s + 0x3C) = 1;
    *(unsigned char*)((char*)s + 0x3E) = 0;
    if (*(unsigned int*)((char*)arg0 + 0x1A0) & 0x10000DC) {
        *(unsigned char*)((char*)s + 0x3C) = 0;
    }
    if ((unsigned char)fn_800AA188() == 0) {
        *(unsigned char*)((char*)s + 0x3C) = 0;
    }
    return s;
}

void* fn_80183BE4(void* arg0, void* arg1) {
    void* s = fn_8000CA64(&lbl_80295D8C[0], arg1);
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    *(unsigned char*)((char*)s + 0x3D) = 0;
    *(unsigned char*)((char*)s + 0x3C) = 1;
    *(unsigned char*)((char*)s + 0x3E) = 1;
    if (*(unsigned int*)((char*)arg0 + 0x1A0) & 0x10000DC) {
        *(unsigned char*)((char*)s + 0x3C) = 0;
    }
    if ((unsigned char)fn_800AA188() == 0) {
        *(unsigned char*)((char*)s + 0x3C) = 0;
    }
    return s;
}
