/* Tail band of game/monster_801A2AC4.s: .text 0x801A2E3C-0x801A30B8. */

extern unsigned char lbl_80297144[0xFC];
extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_802EF4E0[0x7D8];
extern unsigned char BattleAnimState[0xCC4];

extern void CreateProcChild(void*, void*);
extern void fn_8002A084(void);
extern void fn_80026770(void*, void*);
extern void fn_800319E8(void*);
extern void fn_8002A784(void*, void*);
extern void fn_801A75DC(void*, void*, int);
extern void fn_801A49AC(void*, unsigned char);
extern void fn_80036150(void*);
extern void* fn_800285C0(void*);
extern void fn_801A3B40(void*, void*, void (*callback)(void));
extern void BuildPhaseForceMask(int, void*);
extern signed char CalculateMaxHp(char*);
extern void fn_800381EC(char*, int);
extern void fn_80104480(void*);

typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
extern Entry UnitTable[0x9F];

void fn_801A2FE0(void);

void fn_801A2E3C(void* arg) {
    CreateProcChild(lbl_80297144, arg);
}

int fn_801A2E68(void) {
    fn_8002A084();
    return *(int*)lbl_802EF4E0 != 0;
}

void fn_801A2EA0(void* arg) {
    unsigned char var8;
    var8 = 0x43;
    fn_80026770(BMapMenuState, &var8);
    fn_800319E8(arg);
}

int fn_801A2EEC(void) {
    unsigned char var8;
    unsigned char varC[4];
    unsigned char* p8 = &var8;
    varC[0] = 0x43;
    fn_80026770(BMapMenuState, varC);
    var8 = BMapMenuState[0x13];
    fn_8002A784(*(void**)BMapMenuState, p8);
    return *(int*)lbl_802EF4E0 != 0;
}

int fn_801A2F54(void* arg) {
    fn_801A75DC(BattleAnimState, *(void**)BMapMenuState, -1);
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(void**)fn_800285C0(BMapMenuState), arg, fn_801A2FE0);
    return 0;
}

void fn_801A2FE0(void) {
    unsigned char buffer[8];
    int i;
    BuildPhaseForceMask(2, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        Entry* entry = idx != 0 ? &UnitTable[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer[s[8]] != 0) {
                fn_800381EC((char*)entry, CalculateMaxHp((char*)entry));
                fn_80104480((char*)entry + 0x1a4);
            }
        }
    }
    fn_800381EC((char*)BattleAnimState, CalculateMaxHp((char*)BattleAnimState));
    fn_80104480(BattleAnimState + 0x1a4);
}
