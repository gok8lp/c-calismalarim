/*
 * 04_binary_decimal.c
 *
 *  Created on: Nov 20, 2026
 *      Author: gokalp
 */
#include <stdio.h>

void decimal_yaz (int sayi);
void binary_yaz (int sayi);
void hex_yaz (int sayi);

int main(void) {
	int sayi = 0;

	printf("Bir sayi girin: ");
	scanf("%d", &sayi);

	printf("Decimal: "); decimal_yaz(sayi); printf("\n");
	printf("Binary : "); binary_yaz(sayi);  printf("\n");
	printf("Hex    : "); hex_yaz(sayi);     printf("\n");


	return 0;
}

void binary_yaz (int sayi) {
	int kalanlar[32]; // kalanların tutulacağı bölüm
	int i = 0; // kaç kalan bulundu

	if (sayi == 0) {
		printf("0");
		return;
	}

	while (sayi > 0){
		kalanlar[i] = sayi % 2;
		sayi = sayi / 2;
		i++;
	}

	// yazilan şeyin testen okunması gerekli

	for (int j = i -1; j >= 0; j--){
		printf("%d", kalanlar[j]);
	}


}

void hex_yaz(int sayi) {
    char kalanlar[32];
    int i = 0;

    if (sayi == 0) {
        printf("0");
        return;
    }

    while (sayi > 0) {
        int kalan = sayi % 16;

        switch (kalan) {
            case 10: kalanlar[i] = 'A'; break;
            case 11: kalanlar[i] = 'B'; break;
            case 12: kalanlar[i] = 'C'; break;
            case 13: kalanlar[i] = 'D'; break;
            case 14: kalanlar[i] = 'E'; break;
            case 15: kalanlar[i] = 'F'; break;
            default: kalanlar[i] = '0' + kalan;
        }

        sayi = sayi / 16;
        i++;
    }

    for (int j = i - 1; j >= 0; j--){
    	printf("%c", kalanlar[j]);
    }
}

void decimal_yaz(int sayi) {
    printf("%d", sayi);
}





































