/* One-function carve of game/monster_80185830.s: .text 0x80186028-0x80186080. */

extern void fn_800536B0(void*, float, float, float);

void fn_80186028(void* arg0) {
    void* w;
    void* q;
    int v;
    w = *(void**)((char*)arg0 + 0x30);
    fn_800536B0(*(void**)((char*)arg0 + 0x34), *(float*)((char*)w + 0x4), *(float*)((char*)w + 0x8), *(float*)((char*)w + 0xC));
    q = *(void**)((char*)(*(void**)((char*)arg0 + 0x34)) + 0x30);
    q = *(void**)((char*)q + 0x5C);
    v = *(int*)((char*)q + 0x0);
    *(int*)((char*)q + 0x0) = v & ~0x40;
}
