/*
  fn_800B16EC (.text 0x800B16EC-0x800B1720, 52B), carved out of
  game/monster_800B0AEC.s. Wrapper: takes the node word stored at
  *(self+4), adds 0x40 to it, and hands (0, node+0x40) to fn_800B1720.
*/

extern void fn_800B1720(int, void*);

void fn_800B16EC(void* arg0) {
    fn_800B1720(0, *(char**)(*(char**)((char*)arg0 + 4)) + 0x40);
}
