#include <stdio.h>

int bit_turn_off(unsigned char value, int target) {
    int position = 7 - position;
    return value & ~(1 << position);
}

int main() {
    unsigned char value = 0b10000011;
    int target = 0;
    unsigned char result = bit_turn_off(value, target);


    printf("%d\n", result);
       

    return 0;
}