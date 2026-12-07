extern unsigned char lbl_80330EAC[];
extern unsigned char lbl_802EF4C8[];
extern int fn_8003C038(void*);
extern int fn_80183BE4(void*, int);

int fn_800269C0(int arg0) {
    void* p;

    if (*(int*)((char*)lbl_80330EAC + 0xcac) & 0x100) {
        return 0;
    }
    p = *(void**)((char*)lbl_802EF4C8 + 4);
    if (*(char*)((char*)p + 0x1a8) == 0) {
        return 0;
    }
    if ((unsigned char)fn_8003C038(p) == 0) {
        return 0;
    }
    fn_80183BE4(p, arg0);
    return 1;
}