/* fn_801DE2FC of game/monster_801D8E18.s: .text 0x801DE2FC-0x801DE338.
   Tail carve from the FIED-11A wave (lane fied11-a); the residual
   monster_801D8E18.s keeps .text 0x801D8E18-0x801DE2FC. */

extern int fn_8005BB2C(void*);
extern void ProcClearCallback(void*);

void fn_801DE2FC(void* arg0)
{
    if (fn_8005BB2C(arg0) & 0xFF) {
        ProcClearCallback(arg0);
    }
}