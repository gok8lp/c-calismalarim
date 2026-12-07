/*
 * main.c
 *
 *  Created on: Dec 7, 2026
 *      Author: gokalp
 */

#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

int main (int argc, char *argv[]) {

	if(argc != 2){
		printf("How can i use: ./bitaraci <number>\n");
		printf("Exp: ./bitaraci 4660\n");
		printf("     ./bitaraci 0x1234\n");
		return 1;
	} else {
		printf("%s\n", argv[1]);
	}

	return 0;
}
