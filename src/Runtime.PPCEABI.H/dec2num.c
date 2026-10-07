#include "MSL_C/ansi_fp.h"
#include "MSL_C/MSL_Common/float.h"
#include "MSL_C/ctype.h"

/*
 * MSL ansi_fp part 2: __dec2num (decimal string -> double).
 *
 * Kept separate from ansi_fp.c: MWCC's deferred inliner pulls any visible
 * body into the caller, and the DOL's __dec2num calls __equals_dec, so the
 * two cannot share a TU. Registered before ansi_fp.c so this object links
 * first and __dec2num lands at 0x8022D5E0.
 *
 * DOL: __dec2num 0x8022D5E0 0x1080; .data pow_10 0x8029E740 0x40.
 * Statics __less_dec and __str2dec are inlined into __dec2num (the DOL has
 * no standalone copies), matching ansi_fp.c which inlines its own
 * __str2dec into __two_exp.
 *
 * Placeholder externs (owning regions not yet matched):
 *   fn_802380A8 = copysign, fn_80238378 = ldexp, fn_802387C8 = pow.
 * lbl_8036706C = (float)INF and lbl_80367078 = DBL_MAX live in a shared
 * .sdata object referenced from outside this file, so they stay extern.
 *
 * Source shapes the DOL codifies (do not "clean up"):
 *   - Declaration order dec/max/feedback1/result/first_guess/exponent:
 *     MWCC lays the frame out in reverse declaration order, so this fixes
 *     dec@0x1a0, max@0x174, fb1@0x148, result@0x38, first_guess@0x30.
 *     `result` lives at function scope even though only case 'N' uses it.
 *   - One shared `unsigned char *e` serves both the '-= '0'' walk and the
 *     digit-accumulation loop (dusk shape), so the compiler keeps the
 *     dec.sig.text base in a register instead of recomputing the end
 *     pointer three extra times.
 *   - In both refinement loops `feedback1 = feedback2` precedes
 *     `first_guess = next_guess`; the scheduler then places the pre-inc
 *     first_guess store after the struct copy, as in the DOL.
 *   - pow's exponent converts as a plain signed int (xoris 0x8000 +
 *     2^52+2^31 idiom). In this compiler the SIGNED int->double idiom is
 *     xoris+2^52+2^31 and the UNSIGNED one is plain stw+2^52.
 */

extern double fn_802380A8(double, double);
extern double fn_80238378(double, int);
extern double fn_802387C8(double, double);

extern float lbl_8036706C[];
extern double lbl_80367078[];

/* Literal 0.0 is shared with __num2dec_internal; its storage stays in the
 * 8-byte auto .sdata2 fragment at 0x8036BDC8 so both TUs reference one
 * label. This TU's own pool (1.0 .. 2^52+2^31) is claimed at 0x8036BDD0. */
extern double lbl_8036BDC8;

const signed char lbl_80282B78[] =
	"179769313486231580793729011405303420\000"
	"542101086242752217003726400434970855712890625\000"
	"11102230246251565404236316680908203125\000"
	"23283064365386962890625\000"
	"152587890625\000"
	"390625\000"
	"78125\000"
	"15625\000"
	"3125\000"
	"625\000"
	"125\000"
	"25\000"
	"5\000"
	"1\000"
	"2\000"
	"4\000"
	"8\000"
	"16\000"
	"32\000"
	"64\000"
	"128\000"
	"256\0\0\0";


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

static inline int __less_dec(const decimal *x, const decimal *y)
{
	if (x->sig.text[0] == 0) {
		if (y->sig.text[0] != 0) {
			return 1;
		}

		return 0;
	}

	if (y->sig.text[0] == 0) {
		return 0;
	}

	if (x->exp == y->exp) {
		int i;
		int l = x->sig.length;

		if (l > y->sig.length) {
			l = y->sig.length;
		}

		for (i = 0; i < l; ++i) {
			if (x->sig.text[i] < y->sig.text[i]) {
				return 1;
			}

			if (y->sig.text[i] < x->sig.text[i]) {
				return 0;
			}
		}

		if (l == x->sig.length) {
			for (; i < y->sig.length; ++i) {
				if (y->sig.text[i] != 0) {
					return 1;
				}
			}
		}

		return 0;
	}

	return x->exp < y->exp;
}

double __dec2num(const decimal *d)
{
	decimal dec, max, feedback1;
	double result;
	double first_guess;
	int exponent;
	static double pow_10[8] = { 1e1, 1e2, 1e3, 1e4, 1e5, 1e6, 1e7, 1e8 };

	if (d->sig.length <= 0) {
		return fn_802380A8(lbl_8036BDC8, d->sign == 0 ? 1.0 : -1.0);
	}

	switch (d->sig.text[0]) {
	case '0':
		return fn_802380A8(lbl_8036BDC8, d->sign == 0 ? 1.0 : -1.0);
	case 'I':
		return fn_802380A8(lbl_8036706C[0], d->sign == 0 ? 1.0 : -1.0);
	case 'N': {
		long long *ll = (long long *)&result;

		*ll = 0x7FF0000000000000ULL;
		if (d->sign) {
			*ll |= 0x8000000000000000ULL;
		}

		if (d->sig.length == 1) {
			*ll |= 0x0008000000000000ULL;
		} else {
			int n = d->sig.length;
			unsigned char *p = (unsigned char *)ll + 1;
			int any = 0, t = 1;

			if (n > 14) {
				n = 14;
			}

			{
				int i;

				for (i = 1; i < n; i++) {
				int c = d->sig.text[i];
				int v = _isdigit(c) ? c - '0' : (unsigned char)(_tolower(c) - ('a' - 10));

				if ((v & 0xFF) != 0) {
					any = 1;
				}
				if (t) {
					*p |= v;
					p++;
				} else {
					*p = v << 4;
				}
				t = !t;
				}
			}

			if (!any) {
				*ll |= 0x0008000000000000ULL;
			}
		}

		return result;
	}
	}

	dec = *d;
	{
		unsigned char *ip = dec.sig.text;
		unsigned char *e = ip + dec.sig.length;

		for (; ip < e; ++ip) {
			*ip -= '0';
		}

		dec.exp += dec.sig.length - 1;
		exponent = dec.exp;

		ip = dec.sig.text;
		first_guess = *ip++;

		while (ip < e) {
			unsigned long ival = 0;
			int j;
			double temp1, temp2;
			int ndig = (int)(e - ip) % 8;

			if (ndig == 0) {
				ndig = 8;
			}

			for (j = 0; j < ndig; ++j, ++ip) {
				ival = ival * 10 + *ip;
			}

			temp1 = first_guess * pow_10[ndig - 1];
			temp2 = temp1 + ival;

			if (ival != 0 && temp1 == temp2) {
				break;
			}

			first_guess = temp2;
			exponent -= ndig;
		}
	}

	if (exponent < 0) {
		first_guess /= fn_802387C8(5.0, -exponent);
	} else {
		first_guess *= fn_802387C8(5.0, exponent);
	}

	first_guess = fn_80238378(first_guess, exponent);

	if (fpclassify(first_guess) == 2) {
		__str2dec(&max, lbl_80282B78, 308);
		if (__less_dec(&max, &dec)) {
			goto done;
		}
		first_guess = lbl_80367078[0];
	}

	__num2dec_internal(&feedback1, first_guess);

	if (__equals_dec(&feedback1, &dec)) {
		goto done;
	}

	if (__less_dec(&feedback1, &dec)) {
		decimal feedback2, difflow, diffhigh;
		double next_guess;

		next_guess = first_guess;
		++*(long long *)&next_guess;

		if (fpclassify(next_guess) == 2) {
			first_guess = next_guess;
			goto done;
		}
		__num2dec_internal(&feedback2, next_guess);

		while (__less_dec(&feedback2, &dec)) {
			feedback1 = feedback2;
			first_guess = next_guess;
			++*(long long *)&next_guess;

			if (fpclassify(next_guess) == 2) {
				first_guess = next_guess;
				goto done;
			}
			__num2dec_internal(&feedback2, next_guess);
		}

		__minus_dec(&difflow, &dec, &feedback1);
		__minus_dec(&diffhigh, &feedback2, &dec);

		if (__equals_dec(&difflow, &diffhigh)) {
			if (*(long long *)&first_guess & 1) {
				first_guess = next_guess;
			}
		} else if (!__less_dec(&difflow, &diffhigh)) {
			first_guess = next_guess;
		}
	} else {
		decimal feedback2, difflow, diffhigh;
		double next_guess;

		next_guess = first_guess;
		--*(long long *)&next_guess;
		__num2dec_internal(&feedback2, next_guess);

		while (__less_dec(&dec, &feedback2)) {
			feedback1 = feedback2;
			first_guess = next_guess;
			--*(long long *)&next_guess;
			__num2dec_internal(&feedback2, next_guess);
		}

		__minus_dec(&difflow, &dec, &feedback2);
		__minus_dec(&diffhigh, &feedback1, &dec);

		if (__equals_dec(&difflow, &diffhigh)) {
			if (*(long long *)&first_guess & 1) {
				first_guess = next_guess;
			}
		} else if (__less_dec(&difflow, &diffhigh)) {
			first_guess = next_guess;
		}
	}

done:
	if (dec.sign) {
		first_guess = -first_guess;
	}
	return first_guess;
}
