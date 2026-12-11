/* fn_80144D74 (8B, .text 0x80144D74-0x80144D7C) carved from
   game/monster_80144B60.s. Address accessor: returns arg0 + 4, the
   embedded list sentinel - the monster_80144698.s walker ends its loop
   at arg0+4 (addi r30,r28,0x4 / cmplw pair at 0x80144A94) and passes
   the same address to fn_80144B38 via this call. */

void* fn_80144D74(void* p) {
    return (char*)p + 4;
}