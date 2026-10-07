#include "MSL_C/MSL_Common/float.h"
#include "MSL_C/MSL_Common_Embedded/Math/fdlibm.h"

double atan2(double y, double x)
{
    return __ieee754_atan2(y, x);
}
