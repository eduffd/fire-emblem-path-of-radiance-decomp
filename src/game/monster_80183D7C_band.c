/* Three-function band of game/monster_80183780.s: .text 0x80183D7C-0x80183EAC. */

extern void* fn_8000CA64(void*, void*);

extern unsigned char lbl_80295CE4[];
extern unsigned char lbl_80295CAC[];
extern unsigned char lbl_80295C60[];

void* fn_80183D7C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
    void* s = fn_8000CA64(&lbl_80295CE4[0], arg4);
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    *(unsigned int*)((char*)s + 0x34) = (unsigned int)arg1;
    *(unsigned int*)((char*)s + 0x44) = (unsigned int)arg2;
    *(unsigned int*)((char*)s + 0x48) = (unsigned int)arg3;
    return s;
}

void* fn_80183DEC(void* arg0, void* arg1, void* arg2) {
    void* s = fn_8000CA64(&lbl_80295CAC[0], arg2);
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    *(unsigned int*)((char*)s + 0x34) = (unsigned int)arg1;
    return s;
}

void* fn_80183E3C(void* arg0, void* arg1, void* arg2, unsigned char arg3, unsigned char arg4, void* arg5) {
    void* s = fn_8000CA64(&lbl_80295C60[0], arg5);
    *(unsigned int*)((char*)s + 0x30) = (unsigned int)arg0;
    *(unsigned int*)((char*)s + 0x34) = 0;
    *(unsigned char*)((char*)s + 0x3A) = arg3;
    *(unsigned char*)((char*)s + 0x3B) = arg4;
    *(unsigned int*)((char*)s + 0x40) = (unsigned int)arg1;
    *(unsigned int*)((char*)s + 0x44) = (unsigned int)arg2;
    *(unsigned char*)((char*)s + 0x48) = 0;
    *(unsigned char*)((char*)s + 0x49) = 0;
    return s;
}
