/* fn_8007BC3C (244B), carved from game/gutil_8007B9EC.s, wave-2 lane d50-w2c.
   First-NULL scan over the lbl_80312040 free-slot table chaining into
   fn_8007BD30. The scan is the 8-iteration loop whose unrolled lwzu chain the
   DOL carries; the found-slot index materializes per exit path (li r0, i) and
   the fall-through assigns -1, spelled with the goto-done break so the -1
   assignment lands after the loop and the counter folds away. */

extern void* lbl_80312040[8];

extern void fn_8007BD30(signed char arg0, void* arg1, void* arg2, void* arg3, void* arg4, int arg5, void* arg6);

void fn_8007BC3C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
    int idx;
    int i;

    for (i = 0; i < 8; i++) {
        if (lbl_80312040[i] == 0) {
            idx = i;
            goto done;
        }
    }
    idx = -1;
done:
    fn_8007BD30((signed char)idx, arg0, arg1, arg2, arg3, 0, arg4);
}
