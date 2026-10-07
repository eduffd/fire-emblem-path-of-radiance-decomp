#ifndef _MSL_COMMON_FLOAT_H
#define _MSL_COMMON_FLOAT_H

#define FP_SNAN      0
#define FP_QNAN      1
#define FP_INFINITE  2
#define FP_ZERO      3
#define FP_NORMAL    4
#define FP_SUBNORMAL 5

#define FP_NAN FP_QNAN

#define __HI(x) (*(int *)&(x))
#define __LO(x) (*(1 + (int *)&(x)))

#define fpclassify(x)                                                          \
	((sizeof(x) == sizeof(float)) ? __fpclassifyf(x) : __fpclassifyd(x))
#define signbit(x)                                                             \
	((sizeof(x) == sizeof(float)) ? __signbitf(x) : __signbitd(x))
#define isfinite(x) ((fpclassify(x) > 2))
#define isnan(x)    ((fpclassify(x) == FP_NAN))
#define isinf(x)    ((fpclassify(x) == FP_INFINITE))

#define __signbitf(x) ((int)(__HI(x) & 0x80000000))
#define __signbitd(x) ((int)(__HI(x) & 0x80000000))

inline int __fpclassifyf(float __value)
{
	unsigned long integer = *(unsigned long *)&__value;

	switch (integer & 0x7f800000) {
	case 0x7f800000:
		if ((integer & 0x7fffff) != 0) {
			return FP_QNAN;
		}
		return FP_INFINITE;

	case 0:
		if ((integer & 0x7fffff) != 0) {
			return FP_SUBNORMAL;
		}
		return FP_ZERO;
	}

	return FP_NORMAL;
}

inline int __fpclassifyd(double __value)
{
	switch (__HI(__value) & 0x7ff00000) {
	case 0x7ff00000: {
		if ((__HI(__value) & 0x000fffff) || (__LO(__value) & 0xffffffff))
			return FP_QNAN;
		else
			return FP_INFINITE;
		break;
	}
	case 0: {
		if ((__HI(__value) & 0x000fffff) || (__LO(__value) & 0xffffffff))
			return FP_SUBNORMAL;
		else
			return FP_ZERO;
		break;
	}
	}
	return FP_NORMAL;
}

#define DBL_MANT_DIG 53

#endif
