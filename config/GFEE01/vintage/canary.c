// Vintage canary: compiled by tools/fe9/vintage.py --canary with the
// sealed game vintage (GC/2.7 + cflags_game) and compared to the SHA-1
// pinned in units.toml [vintage.canary]. Self-contained by design: no
// includes, so -nosyspath needs nothing, and C90-clean (mwcc -lang=c
// rejects C99 loop declarations). The body mixes loop, call, load/store
// and branch shapes so codegen and .comment differences show up in the
// object bytes and SHA-1 (DECISIONS row 87: 1.3.2 vs 2.0 differ only in
// .comment; codegen differs more).
//
// NOTE: this file is not linked anywhere. It is a probe input.

int canary_mix(int a, int b)
{
    int acc = 0;
    int i;
    for (i = 0; i < b; i++) {
        acc += a ^ i;
        if (acc & 0x100)
            acc -= i >> 1;
        else
            acc += i << 1;
    }
    return acc;
}

int canary_call(int a, int b)
{
    return canary_mix(a, b) - canary_mix(b, a);
}

unsigned canary_table(unsigned x)
{
    static const unsigned t[4] = { 0x9E3779B9u, 0x85EBCA6Bu, 0xC2B2AE35u, 0x27D4EB2Fu };
    unsigned h = x;
    int i;
    for (i = 0; i < 4; i++)
        h = (h ^ t[i]) * 0x01000193u;
    return h;
}

// Flag sensitivity: duplicate string literals (str pool merges them, str
// reuse alone does not — this is the cflags_game vs cflags_runtime axis,
// measured 744B vs 720B on a probe), enough live locals to trigger
// lmw/stmw multiple-word saves (use_lmw_stmw), and a fused multiply-add
// (fp_contract). If a flag change moves any of these, the SHA-1 moves.
float canary_flags(const char* s, float f)
{
    char* p1 = "vintage";
    char* p2 = "vintage";
    struct { int a, b, c, d, e; } v;
    float acc = f;
    v.a = canary_call(1, 2);
    v.b = canary_mix(v.a, 3);
    v.c = canary_mix(v.b, 4);
    v.d = canary_mix(v.c, 5);
    v.e = canary_mix(v.d, 6);
    acc = acc * f + v.e;
    acc = acc * f + canary_table(v.e);
    if (s[0] == p1[0])
        acc += 1.0f;
    return acc + (p2[3] == 'n' ? 2.0f : 0.5f);
}
