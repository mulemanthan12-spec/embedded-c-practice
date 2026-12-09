#include <stdio.h>
#include <stdint.h>

void print_bits(uint8_t v) {
    for (int i=7; i >=0; i--) {
        printf("%d", (v >> i) & 1);
    }
    printf("\n");
}

int main(void)
{   
    uint8_t leds = 0;
    for (int i= 0; i < 8; i++){
        leds |= (1<< i);
        print_bits(leds);
    }
    for (int i=7; i>=0; i--){
        leds &=~ (1<< i);
        print_bits(leds);
    }
    return 0;
}
