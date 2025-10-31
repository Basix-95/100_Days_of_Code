#include <stdio.h>

int main() {
    int a, b, temp, x, y;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    x = a;
    y = b;

    while(y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }

    printf("HCF (GCD) of %d and %d is: %d\n", a, b, x);

    return 0;
}
