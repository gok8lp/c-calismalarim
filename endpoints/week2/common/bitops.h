/*
 * bitops.h
 *
 *  Created on: Dec 7, 2026
 *      Author: gokalp
 */

#ifndef COMMON_BITOPS_H_
#define COMMON_BITOPS_H_

#include <stdint.h>
#include <stddef.h>

int decimal_trans(const char *str, uint32_t *out);
int hex_trans(const uint32_t in, char *out, size_t size);
int split_havles(uint32_t in, uint16_t *high, uint16_t *low);
int binary_trans(uint32_t in, char *out, size_t size);
int popcount(uint32_t in, uint32_t *out);
int byte_reverse(uint32_t in, uint32_t *out);

#endif /* COMMON_BITOPS_H_ */

