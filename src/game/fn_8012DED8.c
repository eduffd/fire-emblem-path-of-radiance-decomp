/*
  fn_8012DED8 (.text 0x8012DED8-0x8012DF40, 104B), carved out of
  game/monster_8012D55C.s. Phase decrement + clamp: 0x6A -= 0x6F (s16 -=
  u8), the new phase goes to fn_80057860(0x4C, 0x6A), and when 0x6A % 32
  == 0 - the slwi-27/srwi-31/subf/rotlwi-5/add mwcc mod dance -
  ProcClearCallback(self) fires.
*/

typedef short s16;
typedef unsigned char u8;

extern void fn_80057860(void*, int);
extern void ProcClearCallback(void*);

void fn_8012DED8(void* self) {
    *(s16*)((char*)self + 0x6A) = *(s16*)((char*)self + 0x6A) - *(u8*)((char*)self + 0x6F);
    fn_80057860(*(void**)((char*)self + 0x4C), *(s16*)((char*)self + 0x6A));
    if (*(s16*)((char*)self + 0x6A) % 32 == 0) {
        ProcClearCallback(self);
    }
}