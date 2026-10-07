#include "stddef.h"

extern unsigned char __lower_map[256];
extern int fn_8023108C(int value, char* string, int radix);

char* fn_80238ADC(char* str)
{
    char* p;
    int c;

    p = str;
    while (*p != 0) {
        c = *p;
        if (c == -1)
            c = -1;
        else
            c = __lower_map[(unsigned char)c];
        *p = (char)c;
        p++;
    }
    return str;
}

int fn_80238ABC(int value, char* string, int radix)
{
    return fn_8023108C(value, string, radix);
}

