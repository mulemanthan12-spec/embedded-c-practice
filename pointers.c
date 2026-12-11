#include <stdio.h>
#include <stdint.h>

void print_bits(uint8_t v) {
    for (int i = 7; i >= 0; i--) {
        printf("%d", (v >> i) & 1);
    }
    printf("\n");
}

void set_bit(uint8_t *reg, int n) {
    *reg |= (1 << n);
}

void clear_bit(uint8_t *reg, int n) {
    *reg &= ~ (1 << n);
}

void toggle_bit(uint8_t *reg, int n) {
    *reg ^= (1 << n);
}

int main(void) {
    uint8_t x = 1;
    set_bit(&x, 3);
    print_bits(x);
    clear_bit(&x, 3);
    print_bits(x);
    toggle_bit(&x, 3);
    print_bits(x);
    return 0;
}
