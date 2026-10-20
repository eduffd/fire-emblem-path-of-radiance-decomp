typedef struct {
    unsigned int entryNum;
    unsigned int location;
    unsigned int next;
} DVDDir;

typedef struct {
    unsigned int entryNum;
    int isDir;
    char* name;
} DVDDirEntry;

typedef struct {
    char name[0x2c];
    unsigned int hash;
    unsigned short flags;
    unsigned short pad;
    unsigned int time;
    unsigned char rest[0x44];
} Entry;

extern int lbl_802F03A8[0x4d];
extern Entry lbl_802F04E0[0x400];
extern char lbl_8026B330[];
extern unsigned char lbl_803672E8;
extern unsigned char* lbl_803672F4;

extern void* fn_80019DBC(int);
extern unsigned char fn_800B2FF4(int);
extern void fn_800C428C(void*);
extern void* fn_800C45B8(int, char*, int);
extern int DVDOpenDir(const char*, DVDDir*);
extern int DVDReadDir(DVDDir*, DVDDirEntry*);
extern int DVDCloseDir(DVDDir*);
extern char* strncpy(char*, const char*, unsigned int);
extern int strcmp(const char*, const char*);
extern long long OSGetTime(void);

void fn_8005B820(void) {
    char* base;
    char* p;
    int i;
    unsigned int h;

    base = fn_80019DBC(0);
    for (i = 0; i < 0x4d; i++) {
        p = *(char**)base;
        h = 0;
        while (*p != 0) {
            h += (unsigned char)*p;
            h <<= 4;
            p++;
        }
        lbl_802F03A8[i] = h;
        base += 0xc;
    }
}

unsigned char fn_8005B888(int i) {
    if (lbl_803672F4 == 0)
        return 0;
    return lbl_803672F4[i * 64 + 0x3f];
}

void* fn_8005B8AC(int i) {
    if (lbl_803672F4 == 0)
        return 0;
    return lbl_803672F4 + i * 64;
}

int fn_8005B8CC(void) {
    if (lbl_803672F4 == 0)
        return 0;
    return *(int*)(lbl_803672F4 + 0x4000);
}

int fn_8005B8E8(void) {
    fn_800C428C(lbl_803672F4);
    lbl_803672F4 = 0;
    return 1;
}

int fn_8005B918(char* path) {
    DVDDir dir;
    DVDDirEntry entry;
    unsigned char* base;

    if (lbl_803672F4 != 0)
        return 0;
    if (!DVDOpenDir(path, &dir))
        return 0;
    base = fn_800C45B8(-0x4004, &lbl_8026B330[5], 0);
    if (base != 0)
        *(int*)(base + 0x4000) = 0;
    lbl_803672F4 = base;
    while (DVDReadDir(&dir, &entry) != 0) {
        base = lbl_803672F4;
        base[*(int*)(base + 0x4000) * 64 + 0x3f] = entry.isDir != 0;
        strncpy((char*)base + *(int*)(base + 0x4000) * 64, entry.name, 0x3e);
        *(int*)(base + 0x4000) += 1;
    }
    DVDCloseDir(&dir);
    return 1;
}

unsigned char fn_8005BA00(void) {
    return lbl_803672E8;
}

void fn_8005BA08(char x) {
    lbl_803672E8 = x;
}

int fn_8005BA10(char* name) {
    unsigned int h;
    char* p;
    Entry* entry;
    int i;
    unsigned int flags;
    unsigned short f;

    if (*name == '/')
        name++;
    p = name;
    h = 0;
    while (*name != 0) {
        if (*name >= 'A' && *name <= 'Z')
            *name += 0x20;
        h = h * 37 + *name;
        name++;
    }
    for (i = 0; i < 0x400; i++) {
        if (h == lbl_802F04E0[i].hash &&
            strcmp(p, lbl_802F04E0[i].name) == 0) {
            entry = &lbl_802F04E0[i];
            goto found;
        }
    }
    entry = 0;
found:
    if (entry == 0)
        flags = 0x8000;
    else
        flags = entry->flags;
    f = flags;
    if (flags & 0x2000)
        return 1;
    return f >> 15 & 1;
}


int fn_8005BB2C(void) {
    unsigned int now;
    int i;

    if (!fn_800B2FF4(0))
        return 0;
    now = (unsigned int)(OSGetTime() / (*(unsigned int*)0x800000F8 >> 2));
    for (i = 0; i < 0x400; i++) {
        if (lbl_802F04E0[i].name[0] == 0)
            continue;
        if (lbl_802F04E0[i].flags & 0x2000)
            continue;
        if (!(lbl_802F04E0[i].flags & 0x200))
            continue;
        if (now <= lbl_802F04E0[i].time + 10)
            return 0;
    }
    return 1;
}
