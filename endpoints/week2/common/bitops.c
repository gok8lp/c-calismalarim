/*
 *
 *
 *  Created on: Dec 7, 2026
 *      Author: gokalp
 */
#include "bitops.h"

#include <stdlib.h>
#include <errno.h>
#include <stdint.h>
#include <ctype.h>

int decimal_trans(const char *str, uint32_t *out) {
	char *end;
	errno = 0;

	if (*str == '-') {
		return -EINVAL;
	}

	if (isspace((unsigned char ) *str)) {
		return -EINVAL;
	}

	unsigned long target = strtoul(str, &end, 0);

	if (end == str) {
		return -EINVAL;
	}

	if (*end != '\0') {
		return -EINVAL;
	}

	if (errno == ERANGE) {
		return -ERANGE;
	}
	if (target > UINT32_MAX) {
		return -ERANGE;
	}

	*out = target;

	return 0;
}

int hex_trans(uint32_t in, char *out, size_t size) {
	static const char rakamlar[] = "0123456789ABCDEF";

	if (out == NULL || size < 11) {
		return -ENOBUFS;
	}

	out[0] = '0';
	out[1] = 'x';

	for (int i = 0; i < 8; i++) {
		out[9 - i] = rakamlar[in % 16];
		in = in / 16;
	}

	out[10] = '\0';
	return 0;
}

int split_havles(uint32_t in, uint16_t *high, uint16_t *low) {
	if (high == NULL || low == NULL) {
		return -EINVAL;
	}

	*high = (in >> 16) & 0xFFFF;
	*low = in & 0xFFFF;

	return 0;
}

int binary_trans(uint32_t in, char *out, size_t size) {
	if (out == NULL || size < 33) {
		return -ENOBUFS;
	}

	for (int i = 0; i < 32; i++) {
		out[31 - i] = '0' + (in & 1); //digit to char
		in = in >> 1;
	}

	out[32] = '\0';
	return 0;
}

int popcount(uint32_t in, uint32_t *out) {
	if(out == NULL){
		return -EINVAL;
	}

    in = (in & 0x55555555) + ((in >> 1) & 0x55555555); // (1) add 2 bits
    in = (in & 0x33333333) + ((in >> 2) & 0x33333333); // (2) add 4 bits
    in = (in & 0x0F0F0F0F) + ((in >> 4) & 0x0F0F0F0F); // (3)
    in = (in & 0x00FF00FF) + ((in >> 8) & 0x00FF00FF); // (4)
    in = (in & 0x0000FFFF) + ((in >> 16) & 0x0000FFFF); // (5)
    *out = in;
    return 0;
}

int byte_reverse(uint32_t in, uint32_t *out)
{
	if (out == NULL) {
		return -EINVAL;
	}

	uint32_t sonuc = 0;

	for (int k = 0; k < 4; k++) {
		uint32_t bayt = (in >> (8 * k)) & 0xFF;
		sonuc = sonuc | (bayt << (8 * (3 - k)));
	}

	*out = sonuc;
	return 0;
}
