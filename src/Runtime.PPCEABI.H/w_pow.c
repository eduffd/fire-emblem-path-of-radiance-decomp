#include "MSL_C/MSL_Common/float.h"
#include "MSL_C/MSL_Common_Embedded/Math/fdlibm.h"

double pow(double x, double y)
{
    return __ieee754_pow(x, y);
}
