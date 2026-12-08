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

	if (argc != 2) {
		fprintf(stderr,"How can i use: ./bitaraci <number>\n");
		fprintf(stderr,"Exp: ./bitaraci 4660\n");
		fprintf(stderr,"     ./bitaraci 0x1234\n");
		exit(EXIT_FAILURE);
	} else {
		uint32_t number;
		int status = decimal_trans(argv[1], &number);

		if(status == -ERANGE){
			fprintf(stderr, "Error: %s sayi cok buyuk\n", argv[1]);
			return EXIT_FAILURE;
		}
		if(status != 0){
			fprintf(stderr, "Error: %s gecersiz sayi\n", argv[1]);
			return EXIT_FAILURE;
		}
		printf("%" PRIu32 "\n", number);

	}

	return 0;
}
