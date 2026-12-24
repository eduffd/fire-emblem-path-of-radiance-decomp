/* Two-function band of game/monster_80127C74.s: .text 0x80128108-0x80128160. */

extern void ResolveMessageText(char*);
extern unsigned char lbl_80275048[];

void fn_80128108(void) {
    ResolveMessageText((char*)((int)lbl_80275048 + 0x5c4));
}

void fn_80128134(void) {
    ResolveMessageText((char*)((int)lbl_80275048 + 0x5cd));
}
