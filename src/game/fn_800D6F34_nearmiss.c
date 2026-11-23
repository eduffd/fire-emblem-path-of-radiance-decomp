/* NEARMISS - unregistered draft, 6 variants burned, best 108B vs DOL 112B.
 * Wall: mwcc defers the bool-idiom chain (neg/or/srwi = (x != 0)) past the
 * fn_800DC3B0 call in arg2; DOL keeps it eager right after fn_8011C9E4's bl
 * and spills the flag across the call (mr r31, r0 ... mr r4, r31).
 * Tried: x local + flag local; assignment-expression; inline call in flag;
 * register x; bool spelling x != 0 (confirmed mwcc emits neg/or/srwi for
 * (x != 0) in arg position - useful lever elsewhere). All deferred.
 * Resume: find a spelling that pins x's consumption before arg2's bl, or an
 * asm-block sequence including the interleaved sda21 load (needs the lbl
 * load inside asm to avoid a second sda21 reload).
 */
extern void* lbl_803678A8;
extern void* lbl_80367898;

extern void fn_800D75C4(void* arg0);
extern void fn_800D758C(void* arg0);
extern int fn_8011C9E4(void* arg0);
extern void* fn_800DC3B0(void* arg0);
extern void fn_800DAAC0(void* arg0, int arg1);
extern void fn_800DA2CC(void* arg0);

int fn_800D6F34(void) {
    register int x;

    fn_800D75C4(lbl_803678A8);
    fn_800D758C(lbl_80367898);
    x = fn_8011C9E4(*(void**)((char*)lbl_80367898 + 0x428));
    fn_800DAAC0(fn_800DC3B0(*(void**)((char*)lbl_80367898 + 0x424)), x != 0);
    fn_800DA2CC(lbl_803678A8);
    return 0;
}
