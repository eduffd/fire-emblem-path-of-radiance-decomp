typedef unsigned long u32;

extern void* lbl_80367240;
extern char lbl_803306E8[0x20];
extern unsigned char lbl_80276F00[0x138];
extern void* lbl_80367B14;
extern signed char lbl_80367B08;
extern signed char lbl_80367B0B;
extern signed char lbl_80367B0C;
extern signed char lbl_80367B0D;
extern signed char lbl_80367B0E;

extern int sprintf(char* s, const char* format, ...);
extern unsigned char* FindNamedData(void*);
extern signed char fn_80146BE4(void*);
extern void StartSoundEffect(void*, int);

int fn_8014ACE8(int a0, int a1, unsigned char a2) {
    if (lbl_80367B08 == 0) {
        if (a2 == lbl_80367B0B) {
            return 1;
        }
    } else {
        if (a2 == lbl_80367B0C) {
            return 1;
        }
    }
    return 0;
}

char* fn_8014AD34(void) {
    sprintf(lbl_803306E8, (const char*)&lbl_80276F00[0xf0], lbl_80367B0D + 1, lbl_80367B0E);
    return lbl_803306E8;
}

int fn_8014AD88(void) {
    return 0;
}

int fn_8014AD90(void) {
    return 0x200;
}

int fn_8014AD98(void) {
    return 0;
}

int fn_8014ADA0(void) {
    return 0xFFFF;
}

unsigned char* fn_8014ADAC(void) {
    return &lbl_80276F00[0x104];
}

unsigned short fn_8014ADBC(void) {
    return *(unsigned short*)((char*)lbl_80367B14 + 0x12);
}

void fn_8014ADC8(int a0, unsigned short a1) {
    *(unsigned short*)((char*)lbl_80367B14 + 0x12) = a1;
}

int fn_8014ADD4(void) {
    if (*(unsigned char*)((char*)lbl_80367B14 + 5) & 0x4) {
        return 3;
    }
    return 1;
}

int fn_8014ADF0(void) {
    void* obj;

    obj = *(void**)lbl_80367B14;
    if (FindNamedData(obj)[5] & 0x4) {
        if (fn_80146BE4(obj) >= 0) {
            goto done;
        }
    } else {
        goto do_call;
    }
do_call:
    StartSoundEffect(obj, 0x64);
done:
    return 0;
}
