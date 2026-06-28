#include <stdio.h>

int clear_bit(unsigned char value, int position) {
    return value & ~(1 << (7 - position));
}

int main() {
    unsigned char value;
    int target;

    printf("value값을 입력하시오.\n");
    scanf("%hhu", &value);
    printf("끄고 싶은 비트 위치를 입력하시오.\n");
    scanf("%d", &target);
    
    unsigned char result = clear_bit(value, target);

    printf("결과 : %d\n", result);
       

    return 0;
}