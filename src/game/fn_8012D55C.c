/*
  fn_8012D55C (.text 0x8012D55C-0x8012D6A4, 328B), carved out of
  game/monster_8012D55C.s. Message dispatch: stores -1 to 0x62, then
  (the store-test reloads per the store-forwarding law, and the DOL keeps
  both arms although the arm is always taken) branches on (s8)0x62 < 0 and
  switches 0x6C through the cmpwi-3 / bge / cmpwi-1 binary-search chain to
  pick one of three message-pool strings - case 1/2 -> 0x5A, case 4 ->
  0x6B, case 3+default -> 0x7B on the negative arm, 0x8A/0x9B/0xAB on the
  non-negative arm - handing (this->0x50, ResolveMessageText(str)) to fn_80056AE0.
  The case-3-falls-to-default spelling is what merges the three 0x7B arms
  into the single EC call site the DOL shows.
*/

typedef unsigned char u8;
typedef signed char s8;

extern char lbl_80275AC0[];
extern void* ResolveMessageText(void*);
extern char* fn_80056AE0(char*, char*);

void fn_8012D55C(void* self) {
    *(s8*)((char*)self + 0x62) = -1;
    if (*(s8*)((char*)self + 0x62) < 0) {
        int c = *(u8*)((char*)self + 0x6C);
        switch (c) {
        case 1:
        case 2:
            fn_80056AE0(*(char**)((char*)self + 0x50), (char*)ResolveMessageText(lbl_80275AC0 + 0x5A));
            break;
        case 4:
            fn_80056AE0(*(char**)((char*)self + 0x50), (char*)ResolveMessageText(lbl_80275AC0 + 0x6B));
            break;
        case 3:
        default:
            fn_80056AE0(*(char**)((char*)self + 0x50), (char*)ResolveMessageText(lbl_80275AC0 + 0x7B));
            break;
        }
    } else {
        int c = *(u8*)((char*)self + 0x6C);
        switch (c) {
        case 1:
        case 2:
            fn_80056AE0(*(char**)((char*)self + 0x50), (char*)ResolveMessageText(lbl_80275AC0 + 0x8A));
            break;
        case 4:
            fn_80056AE0(*(char**)((char*)self + 0x50), (char*)ResolveMessageText(lbl_80275AC0 + 0x9B));
            break;
        case 3:
        default:
            fn_80056AE0(*(char**)((char*)self + 0x50), (char*)ResolveMessageText(lbl_80275AC0 + 0xAB));
            break;
        }
    }
}