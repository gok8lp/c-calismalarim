/*
 *
 *
 *  Created on: Dec 7, 2026
 *      Author: gokalp
 */
#include "bitops.h"

#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>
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

void hexTrans() {
	return;
}

void binaryTrans() {

	return;
}

