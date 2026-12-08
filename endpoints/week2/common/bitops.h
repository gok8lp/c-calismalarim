/*
 * bitops.h
 *
 *  Created on: Dec 7, 2026
 *      Author: gokalp
 */

#ifndef COMMON_BITOPS_H_
#define COMMON_BITOPS_H_

#include <stdint.h>
#include <stdio.h>

int decimal_trans(const char *str, uint32_t *out);
int hex_trans(const uint32_t in, char *out, size_t size);

#endif /* COMMON_BITOPS_H_ */

