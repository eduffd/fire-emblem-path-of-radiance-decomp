/* fn_80192DB8 (156B, .text 0x80192DB8-0x80192E54) carved from
   game/monster_80191CFC.s. Stack short-pair builder: two {0x260,
   lha(node->0xC)} pairs built on the frame and handed to CreateBasesWindowSlideProcMode2
   (self, node, &pair, 0) - first for self->0x4C after the fn_8013F748
   (node, self+0x5E, node+0x7C) call, second for the FindWorkValue(self,
   1, 0) result. Builder slots land in reverse declaration order. */

extern void* fn_8013F748(void*, void*, void*);
extern int CreateBasesWindowSlideProcMode2(void*, void*, void*, void*);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);

void fn_80192DB8(void* self) {
    void* node;
    void* res;
    unsigned short pair1[2];
    unsigned short pair2[2];
    short v;

    node = *(void**)((char*)self + 0x4C);
    fn_8013F748(node, (char*)self + 0x5E, (char*)node + 0x7C);
    v = *(short*)((char*)node + 0xC);
    pair1[0] = 0x260;
    pair1[1] = v;
    CreateBasesWindowSlideProcMode2(self, node, pair1, 0);
    res = (void*)FindWorkValue(self, 1, 0);
    v = *(short*)((char*)res + 0xC);
    pair2[0] = 0x260;
    pair2[1] = v;
    CreateBasesWindowSlideProcMode2(self, res, pair2, 0);
}