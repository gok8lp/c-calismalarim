/*
 * 03_sensor.c
 *
 *	 Sensör kaydı tasarımı: typedef struct { uint8_t id; sensor_type_t type;
 *	int16_t temp_x10; } sensor_t; ve 5 elemanlı bir dizinin yazdırılması (sıcaklığı 10 ile
 *	çarpılmış tam sayı olarak tutmak, float yerine yaygın bir yöntemdir)
 */

#include <stdio.h>    // printf, fgets, getchar
#include <stdint.h>   // uint8_t, int16_t
#include <stdlib.h>   // strtol
#include <string.h>   // strchr
#include <errno.h>    // errno, ERANGE
#include <ctype.h>    // isspace

typedef enum {
	SENSOR_TEMP,       // 0
	SENSOR_HUMIDITY,   // 1
} sensor_type_t;

typedef struct {
	uint8_t id;
	sensor_type_t type;
	int16_t temp_x10;
} sensor_t;

/* Klavyeden [min, max] aralığında bir sayı okur.
 * Başarılıysa sayıyı *out'a yazar ve 0 döner, hatalıysa -1 döner. */
int read_long(const char *prompt, long min, long max, long *out)
{
	char buf[32];
	char *end;
	long n;

	printf("%s", prompt);

	/* 1) Satırı oku */
	if (fgets(buf, sizeof buf, stdin) == NULL) {
		return -1;
	}

	/* 2) Satır sığmadıysa kalanını at */
	if (strchr(buf, '\n') == NULL) {
		int c;
		while ((c = getchar()) != '\n' && c != EOF) { }
		return -1;
	}

	/* 3) Sayıya çevir */
	errno = 0;
	n = strtol(buf, &end, 10);

	/* 4) long'a sığmadı */
	if (errno == ERANGE) {
		return -1;
	}

	/* 5) Hiç rakam yok */
	if (end == buf) {
		return -1;
	}

	/* 6) Sayıdan sonra boşluk dışı karakter var mı */
	while (isspace((unsigned char)*end)) {
		end++;
	}
	if (*end != '\0') {
		return -1;
	}

	/* 7) Aralıkta mı */
	if (n < min || n > max) {
		return -1;
	}

	*out = n;
	return 0;
}

int main (void) {
	sensor_t sensors[5] = {0};
	size_t n = sizeof(sensors) / sizeof(sensors[0]);
	long v;

	/* Girdi */
	for (size_t i = 0; i < n; i++) {
		printf("--- Sensor %zu ---\n", i + 1);

		if (read_long("ID (0-255): ", 0, 255, &v) != 0) {
			printf("Hatali giris\n");
			return 1;
		}
		sensors[i].id = (uint8_t)v;

		if (read_long("Tip (0=TEMP, 1=HUMIDITY): ", SENSOR_TEMP, SENSOR_HUMIDITY, &v) != 0) {
			printf("Hatali giris\n");
			return 1;
		}
		sensors[i].type = (sensor_type_t)v;

		if (read_long("Sicaklik x10 (-400..1250): ", -400, 1250, &v) != 0) {
			printf("Hatali giris\n");
			return 1;
		}
		sensors[i].temp_x10 = (int16_t)v;
	}

	/* Çıktı */
	for (size_t i = 0; i < n; i++) {
		int t = sensors[i].temp_x10;
		const char *sign = "";

		/* Eksi sayıda işareti ayrı bas, / ve % için pozitif hali kullan */
		if (t < 0) {
			sign = "-";
			t = -t;
		}

		printf("ID: %u  Tip: %d  Sicaklik: %s%d.%d\n",
		       sensors[i].id, sensors[i].type, sign, t / 10, t % 10);
	}

	return 0;
}
