#include "MSL_C/MSL_Common/float.h"
#include "MSL_C/MSL_Common_Embedded/Math/fdlibm.h"

float acosf(float x)
{
    return (float)acos((double)x);
}

float cosf(float x)
{
    return (float)cos((double)x);
}

float sinf(float x)
{
    return (float)sin((double)x);
}

float tanf(float x)
{
    return (float)tan((double)x);
}
