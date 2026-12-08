/* NEAR-MISS KIT (unregistered): monster_8011CB2C, .text 0x8011CB6C-0x8011CC38, 204B / 2 fns. DO NOT add to configure.py. fn_8011CC04 EXACT 52B; fn_8011CB6C 156B vs 152B on one un-CSE'd 'li rX, 0'. Wall: constant-materialisation (DECISIONS row 1763). */
/* monster_8011CB2C (204B, .text 0x8011CB6C-0x8011CC38) carved out of the
   monster_8011C9EC.s slice: a bounds test that writes a row index and a
   flag setter. Three type facts carry fn_8011CB6C's bytes. The bounds
   verdict is a real flag variable - the DOL keeps r6 across all four
   compares and re-tests it with clrlwi./beqlr at a shared label, which the
   nested-if spelling collapses into four early blt/bgtlr returns. The row
   index is the DOL's srawi r0, r5, 4 + addze r4, r0 pair, mwcc's signed
   division by 16, so `dy / 16` reproduces it and a bare `dy >> 4` does not.
   The final clamp is cmplw/bltlr - an unsigned compare, so the +0xec and
   +0xb0 fields read as unsigned. fn_8011CC04 stores its flag before the two
   loads, matching the DOL's stb-then-lwz order. */
void fn_8011CB6C(void *obj, int arg1, int arg2) {
    int dx = arg1 - *(int *)((char *)obj + 0x48);
    int dy = arg2 - *(int *)((char *)obj + 0x4c);
    int inside = 0;

    *(int *)((char *)obj + 0xcc) = 0;
    *(int *)((char *)obj + 0xd0) = *(int *)((char *)obj + 0xc8);
    *(int *)((char *)obj + 0xd4) = *(int *)((char *)obj + 0x60);
    *(int *)((char *)obj + 0xd8) = *(int *)((char *)obj + 0x64);
    if (dx >= *(int *)((char *)obj + 0xcc)
        && dx <= *(int *)((char *)obj + 0xd4)
        && dy >= *(int *)((char *)obj + 0xd0)
        && dy <= *(int *)((char *)obj + 0xd8))
        inside = 1;
    if (!inside)
        return;
    *(int *)((char *)obj + 0xec) = dy / 16 - 1;
    if (*(unsigned int *)((char *)obj + 0xec)
        >= *(unsigned int *)((char *)obj + 0xb0))
        *(int *)((char *)obj + 0xec) = *(int *)((char *)obj + 0xb0) - 1;
}

void fn_8011CC04(void *obj) {
    int a;
    int b;

    *(unsigned char *)((char *)obj + 0xf0) = 1;
    a = *(int *)((char *)obj + 0xb0);
    b = *(int *)((char *)obj + 0xf8);
    if (a > b)
        a = b;
    *(int *)((char *)obj + 0x64) = *(int *)((char *)obj + 0xc8) + (a << 4) + 2;
}