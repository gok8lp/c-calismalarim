/*
 * 02_my_strlen_strcpy.c
 *
 *  first.c'den ayrıldı.
 *  deneme 2: Kendi my_strlen ve my_strcpy fonksiyonları; sonlandırıcı unutulunca ne olduğunu denemek
 */

#include <stdio.h>
#include <stdint.h> // for uint8_t & uint16_t

size_t my_strlen (const char *s);
char my_strcpy (char *dest, const char *src);

int main (void) {
	char text[] = "Hello";
	char copy[sizeof(text)];

	size_t len = my_strlen((const char *)text);
	my_strcpy(copy, text);

	printf ("%zu", len);
	printf("\ncopy = %s\n", copy);

	return 0;
}

size_t my_strlen (const char *s) {
	size_t len = 0;
	while (s[len] != '\0') {
		len++;
	}
	return len;
}

char my_strcpy (char *dest, const char *src) {
	size_t len = my_strlen(src);
	for(size_t i = 0; i < len; i++) {
		dest [i] = src [i];
	}
	dest[len] = '\0';
	return *dest;
}
