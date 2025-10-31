#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, original, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;
    num = abs(num); // Handle negative numbers

    while(num > 0) {
        sum += num % 10;
        num /= 10;
    }

    printf("Sum of digits of %d is: %d\n", original, sum);

    return 0;
}
