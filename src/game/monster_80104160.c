typedef struct FldTop { unsigned char f: 3; unsigned char pad: 5; } FldTop;
typedef struct FldMid1 { unsigned char pad: 1; unsigned char f: 3; unsigned char pad2: 4; } FldMid1;
typedef struct FldMid3 { unsigned char pad: 3; unsigned char f: 3; unsigned char pad2: 2; } FldMid3;
typedef struct FldBot { unsigned char pad: 5; unsigned char f: 3; } FldBot;
typedef struct FldHalf { unsigned short pad: 6; unsigned short f: 3; unsigned short pad2: 7; } FldHalf;

void fn_801042A8(volatile unsigned char* a, int n, int v) {
    switch (n) {
    case 0:
        ((FldTop*)a)->f = v;
        break;
    case 2:
        ((FldHalf*)a)->f = v;
        break;
    case 3:
        ((FldMid1*)(a + 1))->f = v;
        break;
    case 4:
        ((FldMid3*)a)->f = v;
        break;
    case 5:
        ((FldBot*)(a + 1))->f = v;
        break;
    case 14:
        ((FldTop*)(a + 2))->f = v;
        break;
    case 15:
        ((FldMid3*)(a + 2))->f = v;
        break;
    case 1:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        break;
    }
}

int fn_80104338(volatile unsigned char* a, int n) {
    switch (n) {
    case 0:
        return (a[0] >> 5) & 7;
    case 1:
        return 0;
    case 2:
        return (*(volatile unsigned short*)a >> 7) & 7;
    case 3:
        return (a[1] >> 4) & 7;
    case 4:
        return (a[0] >> 2) & 7;
    case 5:
        return a[1] & 7;
    case 6:
        return 0;
    case 7:
        return 0;
    case 8:
        return 0;
    case 9:
        return 0;
    case 10:
        return 0;
    case 11:
        return 0;
    case 12:
        return 0;
    case 13:
        return 0;
    case 14:
        return (a[2] >> 5) & 7;
    case 15:
        return (a[2] >> 2) & 7;
    default:
        return -1;
    }
}
