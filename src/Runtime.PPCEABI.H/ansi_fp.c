#include "MSL_C/ansi_fp.h"
#include "MSL_C/MSL_Common/float.h"
#include "MSL_C/ctype.h"

/*
 * MSL ansi_fp: decimal<->binary floating point conversion (part 1).
 *
 * __dec2num lives in dec2num.c: MWCC's deferred inliner pulls any visible
 * body into the caller, and the DOL's __dec2num calls __equals_dec, so the
 * two cannot share a TU. dec2num.c is registered first so it links ahead.
 *
 * DOL layout (reverse source order, MWCC GC/2.0):
 *   __num2dec            0x8022E660  0x1A4
 *   __num2dec_internal   0x8022E804  0x3B4
 *   __minus_dec          0x8022EBB8  0x4FC
 *   __equals_dec         0x8022F0B4  0x10C
 *   __two_exp            0x8022F1C0  0x1784
 *   __timesdec           0x80230944  0x278
 *   .rodata p_2 table    0x80282B78  0xE0
 *   .data   jumptable    0x8029E780  0x124
 *
 * Math helpers are referenced by their placeholder symbol names until the
 * owning regions are matched:
 *   fn_80238378 = ldexp, fn_8023853C = modf, fn_802382EC = frexp,
 *   fn_8022CC2C = (ull)double.
 */

extern double fn_80238378(double, int);
extern double fn_8023853C(double, double *);
extern double fn_802382EC(double, int *);
extern unsigned long long fn_8022CC2C(double);

static inline int __must_round(const decimal *d, int digits)
{
	unsigned char const *i = d->sig.text + digits;

	if (*i > 5) {
		return 1;
	}

	if (*i < 5) {
		return -1;
	}

	{
		unsigned char const *e = d->sig.text + d->sig.length;

		for (i++; i < e; i++) {
			if (*i != 0) {
				return 1;
			}
		}
	}

	if (d->sig.text[digits - 1] & 1) {
		return 1;
	}

	return -1;
}

static inline void __dorounddecup(decimal *d, int digits)
{
	unsigned char *b = d->sig.text;
	unsigned char *i = b + digits - 1;

	while (1) {
		if (*i < 9) {
			*i += 1;
			break;
		}
		if (i == b) {
			*i = 1;
			d->exp++;
			break;
		}
		*i-- = 0;
	}
}

static inline int __count_trailing_zerol(unsigned long x)
{
	int result = 0;
	int bits_not_checked = sizeof(unsigned long) * 8;
	int n = bits_not_checked / 2;
	int mask_size = n;
	unsigned long mask = (~0UL) >> (bits_not_checked - n);

	while (bits_not_checked) {
		if (!(x & mask)) {
			result += mask_size;
			x >>= mask_size;
			bits_not_checked -= mask_size;
		} else if (mask == 1) {
			break;
		}

		if (n > 1) {
			n /= 2;
		}

		if (mask > 1) {
			mask >>= n;
			mask_size -= n;
		}
	}
	return result;
}

static inline int __count_trailing_zero(double x)
{
	unsigned long *l = (unsigned long *)&x;

	if (l[1] != 0) {
		return __count_trailing_zerol(l[1]);
	}

	return (int)(sizeof(unsigned long) * 8 + __count_trailing_zerol(l[0] | 0x00100000));
}

static inline void __ull2dec(decimal *result, unsigned long long val)
{
	result->sign = 0;

	if (val == 0) {
		result->exp = 0;
		result->sig.length = 1;
		result->sig.text[0] = 0;
		return;
	}

	result->sig.length = 0;

	for (; val != 0; val /= 10) {
		result->sig.text[result->sig.length++] = (unsigned char)(val % 10);
	}

	{
		unsigned char *i = result->sig.text;
		unsigned char *j = result->sig.text + result->sig.length;

		for (; i < --j; ++i) {
			unsigned char t = *i;
			*i = *j;
			*j = t;
		}
	}

	result->exp = result->sig.length - 1;
}

void __timesdec(decimal *result, const decimal *x, const decimal *y)
{
	int ylen = y->sig.length;
	int xlen = x->sig.length;
	unsigned long accumulator;
	unsigned char mantissa[72];
	int i = xlen + ylen - 1;
	unsigned char *ip = mantissa + i + 1;
	unsigned char *ep = ip;
	result->sign = 0;
	accumulator = 0;

	for (; i > 0; --i) {
		int k = ylen - 1;
		int j = i - k - 1;
		int l;
		int t;
		unsigned char const *jp, *kp;

		if (j < 0) {
			j = 0;
			k = i - 1;
		}

		jp = x->sig.text + j;
		kp = y->sig.text + k;
		l = k + 1;
		t = xlen - j;

		if (l > t) {
			l = t;
		}

		for (; l > 0; --l, ++jp, --kp) {
			accumulator += (unsigned long)(*jp) * *kp;
		}

		*--ip = (unsigned char)(accumulator % 10);
		accumulator /= 10;
	}

	result->exp = (short)(x->exp + y->exp);

	if (accumulator > 0) {
		*--ip = (unsigned char)accumulator;
		result->exp++;
	}

	for (i = 0; i < 36 && ip < ep; ++i, ++ip) {
		result->sig.text[i] = *ip;
	}

	result->sig.length = i;

	if (ip < ep && *ip >= 5) {
		if (*ip == 5) {
			unsigned char *jp = ip + 1;
			for (; jp < ep; ++jp) {
				if (*jp != 0) {
					goto round;
				}
			}

			if ((*(ip - 1) & 1) == 0) {
				return;
			}
		}
	round:
		__dorounddecup(result, result->sig.length);
	}
}

extern signed char lbl_80282B78[]; /* defined in dec2num.c (.rodata 0x80282B78, 0xE0) */

static inline void __str2dec(decimal *d, const signed char *s, short exp)
{
	int i;

	d->exp = exp;
	d->sign = 0;

	for (i = 0; i < 36 && *s;) {
		d->sig.text[i++] = *s++ - '0';
	}
	d->sig.length = i;

	if (*s != 0) {
		if (*s < 5) {
			return;
		}
		if (*s > 5) {
			goto round;
		}

		{
			const signed char *p = s + 1;

			for (; *p != 0; p++) {
				if (*p != '0') {
					goto round;
				}
			}

			if ((d->sig.text[i - 1] & 1) == 0) {
				return;
			}
		}
	round:
		__dorounddecup(d, d->sig.length);
	}
}

void __two_exp(decimal *result, int exp)
{
	decimal x2;
	decimal temp;

	switch (exp) {
	case -64:
		__str2dec(result, lbl_80282B78 + 0x25, -20);
		return;
	case -53:
		__str2dec(result, lbl_80282B78 + 0x53, -16);
		return;
	case -32:
		__str2dec(result, lbl_80282B78 + 0x7A, -10);
		return;
	case -16:
		__str2dec(result, lbl_80282B78 + 0x92, -5);
		return;
	case -8:
		__str2dec(result, lbl_80282B78 + 0x9F, -3);
		return;
	case -7:
		__str2dec(result, lbl_80282B78 + 0xA6, -3);
		return;
	case -6:
		__str2dec(result, lbl_80282B78 + 0xAC, -2);
		return;
	case -5:
		__str2dec(result, lbl_80282B78 + 0xB2, -2);
		return;
	case -4:
		__str2dec(result, lbl_80282B78 + 0xB7, -2);
		return;
	case -3:
		__str2dec(result, lbl_80282B78 + 0xBB, -1);
		return;
	case -2:
		__str2dec(result, lbl_80282B78 + 0xBF, -1);
		return;
	case -1:
		__str2dec(result, lbl_80282B78 + 0xC2, -1);
		return;
	case 0:
		__str2dec(result, lbl_80282B78 + 0xC4, 0);
		return;
	case 1:
		__str2dec(result, lbl_80282B78 + 0xC6, 0);
		return;
	case 2:
		__str2dec(result, lbl_80282B78 + 0xC8, 0);
		return;
	case 3:
		__str2dec(result, lbl_80282B78 + 0xCA, 0);
		return;
	case 4:
		__str2dec(result, lbl_80282B78 + 0xCC, 1);
		return;
	case 5:
		__str2dec(result, lbl_80282B78 + 0xCF, 1);
		return;
	case 6:
		__str2dec(result, lbl_80282B78 + 0xD2, 1);
		return;
	case 7:
		__str2dec(result, lbl_80282B78 + 0xD5, 2);
		return;
	case 8:
		__str2dec(result, lbl_80282B78 + 0xD9, 2);
		return;
	}

	{
		__two_exp(&x2, exp / 2);
		__timesdec(result, &x2, &x2);

		if (exp & 1) {
			temp = *result;
			if (exp > 0) {
				__str2dec(&x2, lbl_80282B78 + 0xC6, 0);
			} else {
				__str2dec(&x2, lbl_80282B78 + 0xC2, -1);
			}
			__timesdec(result, &temp, &x2);
		}
	}
}

int __equals_dec(const decimal *x, const decimal *y)
{
	if (x->sig.text[0] == 0) {
		return y->sig.text[0] == 0;
	}

	if (y->sig.text[0] == 0) {
		return x->sig.text[0] == 0;
	}

	if (x->exp == y->exp) {
		int i;
		int l = x->sig.length;

		if (l > y->sig.length) {
			l = y->sig.length;
		}

		for (i = 0; i < l; ++i) {
			if (x->sig.text[i] != y->sig.text[i]) {
				return 0;
			}
		}

		if (l == x->sig.length) {
			for (; i < y->sig.length; ++i) {
				if (y->sig.text[i] != 0) {
					return 0;
				}
			}
		} else {
			int xl = x->sig.length;
			for (; i < xl; ++i) {
				if (x->sig.text[i] != 0) {
					return 0;
				}
			}
		}

		return 1;
	}

	return 0;
}


void __minus_dec(decimal *z, const decimal *x, const decimal *y)
{
	int zlen, dexp;
	unsigned char *ib, *i, *ie;
	unsigned char const *jb, *j, *jn;
	*z = *x;

	if (y->sig.text[0] == 0) {
		return;
	}

	zlen = z->sig.length;

	if (zlen < y->sig.length) {
		zlen = y->sig.length;
	}

	dexp = z->exp - y->exp;
	zlen += dexp;

	if (zlen > 36) {
		zlen = 36;
	}

	while (z->sig.length < zlen) {
		z->sig.text[z->sig.length++] = 0;
	}

	ib = z->sig.text;
	i = ib + zlen;

	if (y->sig.length + dexp < zlen) {
		i = ib + (y->sig.length + dexp);
	}

	jb = y->sig.text;
	j = jb + (i - ib - dexp);
	jn = j;

	while (i > ib && j > jb) {
		--i;
		--j;
		if (*i < *j) {
			unsigned char *k = i - 1;
			while (*k == 0) {
				--k;
			}
			while (k != i) {
				--*k;
				*++k += 10;
			}
		}

		*i -= *j;
	}

	if (jn - jb < y->sig.length) {
		int round_down = 0;
		if (*jn < 5) {
			round_down = 1;
		} else if (*jn == 5) {
			unsigned char const *je = y->sig.text + y->sig.length;

			for (j = jn + 1; j < je; ++j) {
				if (*j != 0) {
					goto done;
				}
			}

			i = ib + (jn - jb) + dexp - 1;

			if (*i & 1) {
				round_down = 1;
			}
		}
		if (round_down) {
			if (*i < 1) {
				unsigned char *k = i - 1;

				while (*k == 0) {
					--k;
				}
				while (k != i) {
					--*k;
					*++k += 10;
				}
			}

			*i -= 1;
		}
	}

done:
	for (i = ib; *i == 0; ++i)
		;

	if (i > ib) {
		unsigned char dl = (unsigned char)(i - ib);
		z->exp -= dl;
		ie = ib + z->sig.length;
		for (; i < ie; ++i, ++ib)
			*ib = *i;
		z->sig.length -= dl;
	}

	ib = z->sig.text;

	for (i = ib + z->sig.length; i > ib;) {
		--i;
		if (*i != 0) {
			break;
		}
	}

	z->sig.length = (unsigned char)(i - ib + 1);
}

void __num2dec_internal(decimal *d, double x)
{
	char sign = (char)(signbit(x) != 0);

	if (x == 0) {
		d->sign = sign;
		d->exp = 0;
		d->sig.length = 1;
		d->sig.text[0] = 0;
		return;
	}

	if (!isfinite(x)) {
		d->sign = sign;
		d->exp = 0;
		d->sig.length = 1;
		d->sig.text[0] = (fpclassify(x) == 1) ? 'N' : 'I';
		return;
	}

	if (sign != 0) {
		x = -x;
	}

	{
		int exp;
		double frac = fn_802382EC(x, &exp);
		int num_bits_extract = 53 - __count_trailing_zero(frac);
		double integer;
		decimal int_d, pow2_d;

		__two_exp(&pow2_d, exp - num_bits_extract);
		fn_8023853C(fn_80238378(frac, num_bits_extract), &integer);
		__ull2dec(&int_d, fn_8022CC2C(integer));
		__timesdec(d, &int_d, &pow2_d);
		d->sign = sign;
	}
}

static inline void __rounddec(decimal *d, int digits)
{
	if (digits > 0 && digits < d->sig.length) {
		int unkBool = __must_round(d, digits);
		d->sig.length = digits;

		if (unkBool >= 0) {
			__dorounddecup(d, digits);
		}
	}
}

void __num2dec(const decform *form, double x, decimal *d)
{
	short digits = form->digits;
	int i;
	__num2dec_internal(d, x);

	if (d->sig.text[0] > 9) {
		return;
	}

	if (digits > 36) {
		digits = 36;
	}

	__rounddec(d, digits);

	while (d->sig.length < digits) {
		d->sig.text[d->sig.length++] = 0;
	}

	d->exp -= d->sig.length - 1;

	for (i = 0; i < d->sig.length; i++) {
		d->sig.text[i] += '0';
	}
}

