/* fn_80192E54 (148B, .text 0x80192E54-0x80192EE8) carved from
   game/monster_80191CFC.s. BMapMenuState[8] mode gate: the body runs only
   for 0x80. The DOL cascade (cmpwi 0x81 / beq END / bge END / cmpwi 0x80
   / bge BODY / b END) is the fn_801B97C8 switch shape with case 0x81
   EMPTY (beq and bge both land on END) - an if-chain collapses the empty
   arm and loses the b END word, the switch keeps it. Body: fn_8011D79C
   on (self->0x68)->0xC, then the row-1965 guard family - (self->0x68)->
   0x44 loaded before the FindWorkValue(self, -0x1000, 0) call, cmplwi
   guard into SetObjectText(res, p), ProcJumpToLabel(self, 3) tail. */

extern void fn_8011D79C(void*);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void SetObjectText(unsigned int, void*);
extern void ProcJumpToLabel(void*, int);

extern unsigned char BMapMenuState[0x18];

void fn_80192E54(void* self) {
    int v = BMapMenuState[8];
    void* p;
    unsigned int res;

    switch (v) {
    case 0x81:
        break;
    case 0x80:
        fn_8011D79C(*(void**)((char*)*(void**)((char*)self + 0x68) + 0xC));
        p = *(void**)((char*)*(void**)((char*)self + 0x68) + 0x44);
        res = FindWorkValue(self, -0x1000, 0);
        if (res != 0) {
            SetObjectText(res, p);
        }
        ProcJumpToLabel(self, 3);
        break;
    }
}