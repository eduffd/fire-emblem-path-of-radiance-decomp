/* fn_801A0C68 (64B, .text 0x801A0C68-0x801A0CA8) carved from
   game/monster_801A06EC.s. 0x54 pointer-field flag query: the
   fn_8004BF80(field) result tested as (unsigned char) (the
   clrlwi. r0, r3, 24 + beq shape shared by every fn_8004BF80
   caller, e.g. monster_80098E9C.s); on true, ProcClearCallback(self).
   arg0 stays live across the call in r31. */

extern int fn_8004BF80(void*);
extern void ProcClearCallback(void*);

void fn_801A0C68(void* arg0) {
    if ((unsigned char)fn_8004BF80(*(void**)((char*)arg0 + 0x54))) {
        ProcClearCallback(arg0);
    }
}