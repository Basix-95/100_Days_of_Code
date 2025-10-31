#include <stdio.h>

int main() {
    int num, original, reverse = 0, digit;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;

    while(num != 0) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }

    printf("Reverse of %d is: %d\n", original, reverse);

    return 0;
}
