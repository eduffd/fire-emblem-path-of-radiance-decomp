extern int BattleAnimState[];

int fn_800958A4(int x) {
    return BattleAnimState[0x32f + (x != 0)];
}
