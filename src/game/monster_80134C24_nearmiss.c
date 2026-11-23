/* Nearmiss draft (unregistered) for fn_80134CE8 of game/monster_80134C24.s: structure and grouping match the DOL (25 word diffs remain, all register-allocation: DOL keeps sum in r3 across extsh/add/addi/divw, allocates 2a->r5, [C]->r6, q->r7, [4A]->r0; every source shape tried rotates these homes. 8th variant of 8, w21a.) */
typedef short (*TMethod)(void*);

void fn_80134CE8(void* arg0) {
    register TMethod method;
    void* p = arg0;
    int base;
    int sum;
    int t;
    short q;
    short t2;
    short t3;

    base = *(short*)((char*)p + 0x44);
    asm {
        lwz r12, 0(r3)
        lwz method, 0x30(r12)
    }
    sum = base + method(p);
    q = (short)((sum - 1) / base);
    t = 2 * *(short*)((char*)p + 0x4A) + q * *(short*)((char*)p + 0x46);
    *(short*)((char*)p + 0x10) = *(short*)((char*)p + 0xC) + (short)(t + 0x10);
    t2 = (short)(*(short*)((char*)p + 0x10) - *(short*)((char*)p + 0xC));
    t3 = (short)(*(short*)((char*)p + 0xE) - *(short*)((char*)p + 0xA));
    *(short*)((char*)p + 0x12) = 2;
    *(short*)((char*)p + 0x14) = 8;
    *(short*)((char*)p + 0x16) = t3 - 2;
    *(short*)((char*)p + 0x18) = t2 - 8;
}
