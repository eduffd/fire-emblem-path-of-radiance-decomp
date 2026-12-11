extern void fn_8000B850(void *);
extern void fn_8000C188(void *);
extern void *lbl_802ADAFC[];

void fn_8000C1CC(void *arg0) {
    void *child;
    void *sib;
    int w;
    int hdr;
    void **row;
    int ret;

    child = *(void **)((char *)arg0 + 0x24);
    if (child != 0) {
        if (*(void **)((char *)child + 0x24) != 0) {
            fn_8000C1CC(*(void **)((char *)child + 0x24));
        }
        if (*(void **)((char *)child + 0x0) != 0 &&
            *(unsigned char *)((char *)child + 0x2E) == 0) {
            if (*(unsigned char *)((char *)child + 0x2D) != 0 ||
                ((*(unsigned char *)((char *)child + 0x2C) & 4) != 0 &&
                 *(unsigned char *)((char *)*(void **)((char *)child + 0x18) + 0x2D) != 0)) {
                goto child_tail;
            }
            for (;;) {
                if (*(void **)((char *)child + 0x10) == 0) {
                    fn_8000B850(child);
                }
                if (*(void **)((char *)child + 0x10) == 0) {
                    break;
                }
                w = *(short *)((char *)child + 0x28);
                if (w >= 0) {
                    *(short *)((char *)child + 0x28) = (short)(w - 1);
                    if (*(short *)((char *)child + 0x28) < 0) {
                        fn_8000C188(child);
                        continue;
                    }
                }
                ((void (*)(void *))*(void **)((char *)child + 0x10))(child);
                break;
            }
            if (*(unsigned char *)((char *)child + 0x2C) & 1) {
                goto child_end;
            }
        child_tail:
            if (*(void **)((char *)child + 0xC) != 0) {
                ((void (*)(void *))*(void **)((char *)child + 0xC))(child);
            }
            if (*(void **)((char *)child + 0x1C) != 0) {
                fn_8000C1CC(*(void **)((char *)child + 0x1C));
            }
        child_end:
            ;
        }
    }

    if (*(void **)((char *)arg0 + 0x0) != 0 &&
        *(unsigned char *)((char *)arg0 + 0x2E) == 0) {
        if (*(unsigned char *)((char *)arg0 + 0x2D) != 0 ||
            ((*(unsigned char *)((char *)arg0 + 0x2C) & 4) != 0 &&
             *(unsigned char *)((char *)*(void **)((char *)arg0 + 0x18) + 0x2D) != 0)) {
            goto self_tail;
        }
        for (;;) {
            if (*(void **)((char *)arg0 + 0x10) == 0) {
                if (*(void **)((char *)arg0 + 0x0) != 0 &&
                    *(unsigned char *)((char *)arg0 + 0x2D) == 0 &&
                    *(unsigned char *)((char *)arg0 + 0x2E) == 0 &&
                    *(void **)((char *)arg0 + 0x10) == 0) {
                    do {
                        hdr = *(int *)*(void **)((char *)arg0 + 0x4);
                        row = (void **)lbl_802ADAFC[(hdr >> 8) & 7];
                        ret = ((int (*)(void *))row[hdr & 0xFF])((void *)arg0);
                    } while ((ret & 0xFF) != 0 &&
                             *(void **)((char *)arg0 + 0x0) != 0 &&
                             *(unsigned char *)((char *)arg0 + 0x2D) == 0 &&
                             *(unsigned char *)((char *)arg0 + 0x2E) == 0);
                }
            }
            if (*(void **)((char *)arg0 + 0x10) != 0) {
                w = *(short *)((char *)arg0 + 0x28);
                if (w >= 0) {
                    *(short *)((char *)arg0 + 0x28) = (short)(w - 1);
                    if (*(short *)((char *)arg0 + 0x28) < 0) {
                        *(int *)((char *)arg0 + 0x10) = 0;
                        continue;
                    }
                }
                ((void (*)(void *))*(void **)((char *)arg0 + 0x10))((void *)arg0);
            }
            break;
        }
        if (*(unsigned char *)((char *)arg0 + 0x2C) & 1) {
            goto self_end;
        }
    self_tail:
        if (*(void **)((char *)arg0 + 0xC) != 0) {
            ((void (*)(void *))*(void **)((char *)arg0 + 0xC))((void *)arg0);
        }
        sib = *(void **)((char *)arg0 + 0x1C);
        if (sib != 0) {
            if (*(void **)((char *)sib + 0x24) != 0) {
                fn_8000C1CC(*(void **)((char *)sib + 0x24));
            }
            if (*(void **)((char *)sib + 0x0) != 0 &&
                *(unsigned char *)((char *)sib + 0x2E) == 0) {
                if (*(unsigned char *)((char *)sib + 0x2D) != 0 ||
                    ((*(unsigned char *)((char *)sib + 0x2C) & 4) != 0 &&
                     *(unsigned char *)((char *)*(void **)((char *)sib + 0x18) + 0x2D) != 0)) {
                    goto sib_tail;
                }
                for (;;) {
                    if (*(void **)((char *)sib + 0x10) == 0) {
                        fn_8000B850(sib);
                    }
                    if (*(void **)((char *)sib + 0x10) == 0) {
                        break;
                    }
                    w = *(short *)((char *)sib + 0x28);
                    if (w >= 0) {
                        *(short *)((char *)sib + 0x28) = (short)(w - 1);
                        if (*(short *)((char *)sib + 0x28) < 0) {
                            fn_8000C188(sib);
                            continue;
                        }
                    }
                    ((void (*)(void *))*(void **)((char *)sib + 0x10))(sib);
                    break;
                }
                if (*(unsigned char *)((char *)sib + 0x2C) & 1) {
                    goto sib_end;
                }
            sib_tail:
                if (*(void **)((char *)sib + 0xC) != 0) {
                    ((void (*)(void *))*(void **)((char *)sib + 0xC))(sib);
                }
                if (*(void **)((char *)sib + 0x1C) != 0) {
                    fn_8000C1CC(*(void **)((char *)sib + 0x1C));
                }
            sib_end:
                ;
            }
        }
    self_end:
        ;
    }
}