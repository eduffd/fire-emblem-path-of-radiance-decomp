extern void fn_80082298(const float, const float, void*, int);
extern const float lbl_80369430;
extern const float lbl_803695C8;
extern unsigned char BattleAnimState[];

void fn_80083278(float* arg) {
    fn_80082298(lbl_80369430 + arg[5], lbl_803695C8 + arg[6], BattleAnimState, 1);
}
