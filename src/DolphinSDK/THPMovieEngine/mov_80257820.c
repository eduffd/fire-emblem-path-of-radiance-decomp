#include "thpmovie.h"

/* Recreated original object: .text 0x80257820-0x8025785C with its own
 * .sdata2 pool claimed 0x8036C268-0x8036C278: [1.0594631433486938f][pad]
 * [2^52]. The 2^52 entry is the compiler's u16->f32 conversion constant
 * (anonymous, internal to this TU); the DOL's lbl_8036C270 bytes are that
 * anonymous literal, so dt_sd2.c no longer defines it. The float constant
 * stays a literal in float context so it pools 4-byte first (statement
 * order; DECISIONS row 236). */

s32 fn_80257820(u16 arg0)
{
    return (s32)(1.0594631433486938f * (f32)arg0);
}
