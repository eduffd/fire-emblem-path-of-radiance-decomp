/* fn_800ECD20 (544B, .text 0x800ECD20-0x800ECF40) from game/monster_800EC2E0_a1.s.
   Builds a message string: sprintf a count into a scratch buffer, append it plus
   four table strings (fn_8011C9F4 of globals 0x454/0x458/0x45c/0x460) and two
   constant fragments (lbl_80272880+0xf, +0x14 twice) into builder buf14, copy
   buf14 into buf8 with fn_800C9B6C, pack the low bytes of four fn_8011C9E4
   results (0x454/0x458/0x45c/0x460) into one word, hand (g->0x478, buf8, packed)
   to fn_800DC518, then free both builders. Builder zeroing is the f1/f0/f2/f1
   double-store (fn_800C8CB4 idiom); the four getters re-read lbl_803678C0 per
   call (no CSE across calls). */

extern char lbl_80272880[];
extern char lbl_80272880_b[]; /* alias of lbl_80272880 (.rodata:0x80272880): the
   DOL recomputes the fragment address per call site; one symbol CSEs it into a
   callee-saved copy across the strlen call (DECISIONS row 127). */
extern void* lbl_803678C0;
extern int sprintf(char*, char*, ...);
extern unsigned int strlen(const char*);
extern int fn_800DC44C(void*);
extern void fn_800C96F8(void*, void*, int);
extern char* fn_8011C9F4(void*);
extern void fn_800C992C(void*, void*, int);
extern int fn_8011C9E4(void*);
extern void fn_800C9B6C(void*, void*);
extern void fn_800DC518(void*, void*, int);
extern void fn_800C9A60(void*, short);

int fn_800ECD20(void) {
    struct { int f0; int f1; int f2; } buf14;
    struct { int f0; int f1; int f2; } buf8;
    char num[0x30];
    char* s;
    int a, b, c, d;
    int packed;

    buf14.f1 = 0;
    buf14.f0 = 0;
    buf14.f2 = 0;
    buf14.f1 = 0;
    sprintf(num, lbl_80272880 + 8, fn_800DC44C(*(void**)((char*)lbl_803678C0 + 0x478)) + 1);
    fn_800C96F8(&buf14, num, strlen(num));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x454));
    fn_800C992C(&buf14, s, strlen(s));
    fn_800C992C(&buf14, lbl_80272880_b + 0xf, strlen(lbl_80272880 + 0xf));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x458));
    fn_800C992C(&buf14, s, strlen(s));
    fn_800C992C(&buf14, lbl_80272880_b + 0x14, strlen(lbl_80272880 + 0x14));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x45c));
    fn_800C992C(&buf14, s, strlen(s));
    fn_800C992C(&buf14, lbl_80272880_b + 0x14, strlen(lbl_80272880 + 0x14));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x460));
    fn_800C992C(&buf14, s, strlen(s));
    a = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x454));
    b = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x458));
    c = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x45c));
    d = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x460));
    fn_800C9B6C(&buf8, &buf14);
    packed = ((unsigned char)b << 8) | (unsigned char)a |
             ((unsigned char)c << 16) | ((unsigned char)d << 24);
    fn_800DC518(*(void**)((char*)lbl_803678C0 + 0x478), &buf8, packed);
    fn_800C9A60(&buf8, -1);
    fn_800C9A60(&buf14, -1);
    return 0;
}