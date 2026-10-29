typedef struct { unsigned char pad[0x2c]; unsigned char m[1]; } T2c;
typedef struct { unsigned char pad[0x20c]; unsigned char m[1]; } T20c;

extern int fn_80105BC0(void *bitset, int id);

unsigned char fn_80092ADC(char *arg0, int arg1)
{
    unsigned char v;
    unsigned char n;
    T20c *p;
    T2c *q;

    n = arg1;
    p = (T20c *)arg0;
    v = p->m[n];
    if (n == 7 && (unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x28) != 0) {
        goto clamp79;
    }
    q = (T2c *)*(int *)(arg0 + 0x18c);
    if (q->m[n] != 0) {
        goto clampfb;
    }
    switch ((unsigned char)arg1) {
    case 0:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x24) != 0) {
            goto clampfb;
        }
        v = 0;
        goto end;
    case 1:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x25) != 0) {
            goto clampfb;
        }
        v = 0;
        goto end;
    case 2:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x26) != 0) {
            goto clampfb;
        }
        v = 0;
        goto end;
    case 3:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x27) != 0) {
            goto clampfb;
        }
        v = 0;
        goto end;
    case 7:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x28) != 0) {
            goto clampfb;
        }
        v = 0;
        goto end;
    }
clampfb:
    if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 2) != 0) {
        if (v > 0xfb) {
            v = 0xfb;
        }
        goto end;
    }
clamp79:
    if (v > 0x79) {
        v = 0x79;
    }
end:
    return v;
}

int fn_80092C50(char *arg0, int arg1, int arg2)
{
    T2c *q;

    if ((unsigned char)arg1 == 7 && (unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x28) != 0) {
        goto clamp79;
    }
    q = (T2c *)*(int *)(arg0 + 0x18c);
    if (q->m[(unsigned char)arg1] != 0) {
        goto clampfb;
    }
    switch ((unsigned char)arg1) {
    case 0:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x24) != 0) {
            goto clampfb;
        }
        return 0;
    case 1:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x25) != 0) {
            goto clampfb;
        }
        return 0;
    case 2:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x26) != 0) {
            goto clampfb;
        }
        return 0;
    case 3:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x27) != 0) {
            goto clampfb;
        }
        return 0;
    case 7:
        if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x28) != 0) {
            goto clampfb;
        }
        return 0;
    }
clampfb:
    if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 2) != 0) {
        if ((unsigned char)arg2 > 0xfb) {
            arg2 = 0xfb;
        }
        return arg2;
    }
clamp79:
    if ((unsigned char)arg2 > 0x79) {
        arg2 = 0x79;
    }
    return arg2;
}
