extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern char BattleAnimState[];
extern int HasSkill(void* bitset, int id);

void fn_800CAE9C(void* arg0) {
    if (lbl_80367878 != 0) {
        *(unsigned int*)((char*)arg0 + 0x68) = *(unsigned int*)((char*)lbl_8036787C + 0x164);
        *(unsigned int*)((char*)arg0 + 0x6c) = *(unsigned int*)((char*)lbl_8036787C + 0x2cc);
    } else {
        *(unsigned int*)((char*)arg0 + 0x68) = *(unsigned char*)((char*)(*(void**)((char*)BattleAnimState + 0x190)) + 8);
        *(unsigned int*)((char*)arg0 + 0x6c) = *(unsigned char*)((char*)(*(void**)((char*)BattleAnimState + 0x470)) + 8);
        if ((*(unsigned int*)((char*)BattleAnimState + 0xcac) & 0x20000000) == 0) {
            *(unsigned int*)((char*)arg0 + 0x274) = 1;
        } else {
            *(unsigned int*)((char*)arg0 + 0x274) = 0;
        }
        if ((unsigned char)HasSkill((char*)BattleAnimState + 0x1bc, 0x5c) != 0) {
            *(unsigned char*)((char*)arg0 + 0x70) = 1;
        }
        if ((unsigned char)HasSkill((char*)BattleAnimState + 0x49c, 0x5c) != 0) {
            *(unsigned char*)((char*)arg0 + 0x71) = 1;
        }
    }
}
