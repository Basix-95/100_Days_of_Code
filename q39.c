#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, original, digit;
    long long product = 1; // To handle larger products
    int has_odd = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;
    num = abs(num); // Handle negative numbers

    while(num > 0) {
        digit = num % 10;
        if(digit % 2 != 0) {
            product *= digit;
            has_odd = 1;
        }
        num /= 10;
    }

    if(has_odd)
        printf("Product of odd digits of %d is: %lld\n", original, product);
    else
        printf("There are no odd digits in %d\n", original);

    return 0;
}
