/*
 * 01_ascii.c
 *
 *  first.c'den ayrıldı.
 *  1.Exercises: 'A' ile 65 'in aynı şey olduğunu gösteren küçük bir ASCII tablosu yazdırıcı
 */

#include <stdio.h>
#include <stdint.h> // for uint8_t & uint16_t

int main (void) {
	uint8_t firstNumber = 65;
	char firstChar = 'A';
	uint8_t asciiValue = (int)firstNumber;
	printf ("ASCII: %c = %d || number = %d",firstChar, asciiValue, firstNumber);

}
