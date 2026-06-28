#include <stdio.h>
#include <limits.h>

int main() {
    char value = -128;

    printf("Original value: %d\n", value);

    value = value - 1;

    printf("Value after adding 1: %d\n", value);

    return 0;
}