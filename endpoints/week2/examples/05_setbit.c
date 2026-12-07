/*
 * 05_setbit.c
 *
 *  Created on: Nov 24, 2026
 *      Author: gokalp
 */


#include <stdio.h>
#include <stdint.h>

void set_bit(uint8_t *x, uint8_t n)
{
    *x |= (1u << n);
}

void clear_bit(uint8_t *x, uint8_t n)
{
    *x &= ~(1u << n);
}

void toggle_bit(uint8_t *x, uint8_t n)
{
    *x ^= (1u << n);
}

int test_bit(uint8_t x, uint8_t n)
{
    return (x >> n) & 1u;
}

void bit_yazdir(const char *mesaj, uint8_t x)
{
    printf("%-22s ", mesaj);
    for (int i = 7; i >= 0; i--) {
        printf("%d", test_bit(x, i));
    }
    printf("  (%3u)\n", x);
}

int main(void)
{
    uint8_t reg = 0;
    bit_yazdir("Baslangic:", reg);

    set_bit(&reg, 0);
    bit_yazdir("set_bit(0):", reg);

    set_bit(&reg, 3);
    bit_yazdir("set_bit(3):", reg);

    toggle_bit(&reg, 7);
    bit_yazdir("toggle_bit(7):", reg);

    clear_bit(&reg, 0);
    bit_yazdir("clear_bit(0):", reg);

    toggle_bit(&reg, 7);
    bit_yazdir("toggle_bit(7):", reg);

    if (test_bit(reg, 3)) {
        printf("Bit 3 acik\n");
    } else {
        printf("Bit 3 kapali\n");
    }

    return 0;
}
