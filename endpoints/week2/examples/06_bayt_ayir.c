/*
 * 06_asd.c
 *
 *  Created on: Nov 26, 2026
 *      Author: gokalp
 */

/*
#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int byteNumber(const int M);

int main (void) {
	uint16_t input = 0;
	prinft("input: \n");
	scanf("%", SCNu16, &input);
	//yüksek byte için

	if()
	return 0;
}

int byteNumber (const int M) {
	int count = sizeof(M) * 8;
	printf("%d bit\n", count);
	return count;
}

*/

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint16_t v = 0xABCD;                     /* 16 bitlik sayı */

    uint8_t yuksek = (v >> 8) & 0xFF;        /* üst 8 bit -> 0xAB */ /* 1111 1111 */
    uint8_t dusuk  = v & 0xFF;               /* alt 8 bit -> 0xCD */

    uint16_t birlesik = ((uint16_t)yuksek << 8) | dusuk;

    printf("v        = 0x%04X\n", v);
    printf("yuksek   = 0x%02X\n", yuksek);
    printf("dusuk    = 0x%02X\n", dusuk);
    printf("birlesik = 0x%04X\n", birlesik);

    return 0;
}

