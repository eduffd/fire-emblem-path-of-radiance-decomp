/* One-function carve of game/monster_80185564.s: .text 0x801857F0-0x80185830. */

extern void ProcClearCallback(void*);
extern int fn_8004BF80(void*);

void fn_801857F0(void* arg0) {
    if ((unsigned char)fn_8004BF80(*(void**)((char*)arg0 + 0x30)) != 0) {
        ProcClearCallback(arg0);
    }
}
