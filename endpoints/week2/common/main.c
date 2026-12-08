/*
 * main.c
 *
 *  Created on: Dec 7, 2026
 *      Author: gokalp
 */
#include "bitops.h"

#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>
#include <errno.h>

int main(int argc, char *argv[]) {
	uint32_t number;
	int status = 0;
	if (argc != 2) {
		fprintf(stderr, "How can i use: ./bitaraci <number>\n");
		fprintf(stderr, "Exp: ./bitaraci 4660\n");
		fprintf(stderr, "     ./bitaraci 0x1234\n");
		exit(EXIT_FAILURE);
	} else {
		//decima_trans için satırlar
		//uint32_t number;
		status = decimal_trans(argv[1], &number);

		if (status == -ERANGE) {
			fprintf(stderr, "Error: %s sayi cok buyuk\n", argv[1]);
			return EXIT_FAILURE;
		}
		if (status != 0) {
			fprintf(stderr, "Error: %s gecersiz sayi\n", argv[1]);
			return EXIT_FAILURE;
		}
		printf("Decimal: %" PRIu32 "\n", number);

		//hex için satırlar
		char tampon[11]; //0xABCDABCD\0 11 taban
		status = hex_trans(number, tampon, sizeof(tampon));
		if (status != 0) {
			fprintf(stderr, "Error: hex tampon kucuk\n");
			return EXIT_FAILURE;
		} else {
			printf("Hex: %s\n", tampon);
		}

	}

	//split_havles için satırlar
	uint16_t high_;
	uint16_t low_;
	status = split_havles(number, &high_, &low_);
	if (status != 0) {
		fprintf(stderr, "Error: sayi ikiye ayrilamadi\n");
		return EXIT_FAILURE;
	} else {
		printf("high: 0x%04" PRIX16 "\n", high_);
		printf("low: 0x%04" PRIX16 "\n", low_);
	}

	//bit_couter için satırlar
	char bin[33];
	status = binary_trans(number, bin, sizeof(bin));
	if (status != 0) {
		fprintf(stderr, "Error: binary tampon kucuk\n");
		return EXIT_FAILURE;
	} else {
		printf("Binary: %s\n", bin);
	}

	//popcount için satırlar
	uint32_t pop;
	status = popcount(number, &pop); //Swar yöntemi
	if (status != 0) {
		fprintf(stderr, "Error: sayi bozuk\n");
		return EXIT_FAILURE;
	} else {
		printf("1 olan bit (popcount): %" PRIu32 "\n", pop);
	}

	//byte reverse icin satirlar
	uint32_t ters;
	status = byte_reverse(number, &ters);
	if (status != 0) {
		fprintf(stderr, "Error: bayt ters cevirme basarisiz\n");
		return EXIT_FAILURE;
	} else {
		printf("bayt ters: 0x%08" PRIX32 "\n", ters);
	}
	return 0;
}
