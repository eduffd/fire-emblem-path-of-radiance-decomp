/* fn_800ECD20 (544B, .text 0x800ECD20-0x800ECF40) from game/monster_800EC2E0_a1.s.
   Builds a message string: sprintf a count into a scratch buffer, append it plus
   four table strings (fn_8011C9F4 of globals 0x454/0x458/0x45c/0x460) and two
   constant fragments (lbl_80272880+0xf, +0x14 twice) into builder buf14, copy
   buf14 into buf8 with fn_800C9B6C, pack the low bytes of four fn_8011C9E4
   results (0x454/0x458/0x45c/0x460) into one word, hand (g->0x478, buf8, packed)
   to fn_800DC518, then free both builders. Builder zeroing is the f1/f0/f2/f1
   double-store (fn_800C8CB4 idiom); the four getters re-read lbl_803678C0 per
   call (no CSE across calls).
   Carve notes (qwen3i, 544B byte-exact): (1) the pack formula's term order is
   load-bearing - mwcc seeds the OR tree with the SECOND term (op-21 zeroing
   word) and inserts the rest in source order, so `a | b<<8 | c<<16 | d<<24`
   reproduces the DOL's seed@b + ins-a/c/d word sequence; the binutils/capstone
   rlwi field reading is off by the mask complement (true MB = 31-f3, ME = 31-f2
   with f2/f3 the raw s[21:26]/s[26:31] fields). (2) the sprintf count is
   `cnt = call + 1` at assignment, which sinks the +1 into the arg move
   (addi r5,r3,1 fused); inline `call+1` at the arg site and `cnt=call` with
   `cnt+1` at the arg site both split into mr+addi. */

extern char lbl_80272880[];
/* alt_ aliases of lbl_80272880 (.rodata:0x80272880), defined as zero-byte
   .sym globals in data_80267B60_rodata.s: the DOL recomputes the fragment
   address per call site; one symbol CSEs it into a callee-saved copy across
   the strlen call (DECISIONS row 127, row 837 lever). */
extern char alt_80272880_b[];
extern char alt_80272880_c[];
extern char alt_80272880_d[];
extern char alt_80272880_e[];
extern char alt_80272880_f[];
extern void* lbl_803678C0;
extern int sprintf(char*, char*, ...);
extern unsigned int strlen(const char*);
extern int fn_800DC44C(void*);
extern void SetString(void*, void*, int);
extern char* fn_8011C9F4(void*);
extern void fn_800C992C(void*, void*, int);
extern int fn_8011C9E4(void*);
extern void fn_800C9B6C(void*, void*);
extern void fn_800DC518(void*, void*, int);
extern void DestroyString(void*, short);

int fn_800ECD20(void) {
    struct { int f0; int f1; int f2; } buf14;
    struct { int f0; int f1; int f2; } buf8;
    char num[0x30];
    char* s;
    int a, b, c, d;
    int packed;
    int cnt;

    buf14.f1 = 0;
    buf14.f0 = 0;
    buf14.f2 = 0;
    buf14.f1 = 0;
    cnt = fn_800DC44C(*(void**)((char*)lbl_803678C0 + 0x478)) + 1;
    sprintf(num, lbl_80272880 + 8, cnt);
    SetString(&buf14, num, strlen(num));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x454));
    fn_800C992C(&buf14, s, strlen(s));
    fn_800C992C(&buf14, alt_80272880_b + 0xf, strlen(lbl_80272880 + 0xf));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x458));
    fn_800C992C(&buf14, s, strlen(s));
    fn_800C992C(&buf14, alt_80272880_d + 0x14, strlen(alt_80272880_c + 0x14));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x45c));
    fn_800C992C(&buf14, s, strlen(s));
    fn_800C992C(&buf14, alt_80272880_f + 0x14, strlen(alt_80272880_e + 0x14));
    s = fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x460));
    fn_800C992C(&buf14, s, strlen(s));
    a = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x454));
    b = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x458));
    c = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x45c));
    d = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x460));
    fn_800C9B6C(&buf8, &buf14);
    packed = (unsigned char)a | ((unsigned char)b << 8) |
             ((unsigned char)c << 16) | ((unsigned char)d << 24);
    fn_800DC518(*(void**)((char*)lbl_803678C0 + 0x478), &buf8, packed);
    DestroyString(&buf8, -1);
    DestroyString(&buf14, -1);
    return 0;
}