/* Single-function band of game/monster_800BE968.s: .text 0x800C0EEC-0x800C0F94. */

extern char lbl_8026FDC0[];
extern float lbl_80369D28;

extern void* fn_800C45B8(int, void*, int);
extern int GXGetTexBufferSize(int, int, int, int, int);
extern void GXInitTexObj(void*, void*, int, int, int, int, int, int);
extern void GXInitTexObjLOD(void*, int, int, float, float, float, int, int, int);

struct TexWork {
    char pad[0x30];
    char tex[0x20];
};

void fn_800C0EEC(struct TexWork* arg0) {
    int size;

    size = GXGetTexBufferSize(0x260, 0x1e0, 4, 0, 0);
    *(void**)((char*)arg0 + 0x50) = fn_800C45B8(-size, lbl_8026FDC0 + 0x53, 0);
    GXInitTexObj(arg0->tex, *(void**)((char*)arg0 + 0x50), 0x260, 0x1e0, 4, 0, 0, 0);
    GXInitTexObjLOD(arg0->tex, 1, 1, lbl_80369D28, lbl_80369D28, lbl_80369D28, 0, 0, 0);
}
