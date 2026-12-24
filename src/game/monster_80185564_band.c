/* Three-function band of game/monster_80185564.s: .text 0x80185564-0x80185674. */

extern void fn_8004E9D8(void*, int);
extern void ForEachProcInstanceByDescriptor(void*, void*, void*);
extern void* fn_8000CA64(void*, void*);
extern void ProcClearCallback(void*);
extern int fn_8004BF80(void*);
extern void* fn_80053C30(char*, void*);
extern void fn_800536B0(void*, float, float, float);
extern void fn_80053658(void*, int, void*);
extern void fn_80147578(void*, int, float, float, float);
extern void fn_800056CC(char*, void*);
extern void* fn_80185BD4(void*);
extern void fn_80185B94();
extern void DestroyMatchingProcInstance();
extern char lbl_80278E24[];
extern char lbl_80295AE8[];
extern float lbl_8036ACFC;

struct bandR {
    char b[4];
};

struct bandCB {
    char pad[0x30];
    void* m;
    char tail[4];
};

extern struct bandR GetColorTableEntry(int);

void fn_80185564(void* arg0) {
    struct bandCB c;
    struct bandR res;
    void* p;
    void* h;
    int n;
    int q;
    *(unsigned char*)((char*)arg0 + 0x3D) = 1;
    p = *(void**)((char*)arg0 + 0x30);
    *(unsigned char*)((char*)p + 0x3) |= 0x4;
    fn_8004E9D8(*(void**)((char*)arg0 + 0x30), 0);
    p = *(void**)((char*)arg0 + 0x30);
    *(unsigned char*)((char*)p + 0x3) &= ~0x4;
    n = *(int*)((char*)arg0 + 0x34);
    p = *(void**)((char*)arg0 + 0x30);
    q = 0x10 / n;
    c.m = p;
    ForEachProcInstanceByDescriptor(lbl_80295AE8, DestroyMatchingProcInstance, &c);
    h = fn_8000CA64(lbl_80295AE8, arg0);
    *(void**)((char*)h + 0x30) = p;
    *(int*)((char*)h + 0x3C) = q;
    res = GetColorTableEntry(0);
    *(unsigned char*)((char*)h + 0x38) = res.b[0];
    *(unsigned char*)((char*)h + 0x39) = res.b[1];
    *(unsigned char*)((char*)h + 0x3A) = res.b[2];
    *(unsigned char*)((char*)h + 0x3B) = res.b[3];
    *(unsigned char*)((char*)h + 0x34) = *(unsigned char*)((char*)p + 0x24);
    *(unsigned char*)((char*)h + 0x35) = *(unsigned char*)((char*)p + 0x25);
    *(unsigned char*)((char*)h + 0x36) = *(unsigned char*)((char*)p + 0x26);
    *(unsigned char*)((char*)h + 0x37) = *(unsigned char*)((char*)p + 0x27);
    *(int*)((char*)arg0 + 0x38) = 0;
}
