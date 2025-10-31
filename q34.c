#include <stdio.h>
#include <math.h>

int main() {
    int num, i, is_prime = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if(num <= 1) {
        printf("%d is NOT a prime number.\n", num);
        return 0;
    }

    for(i = 2; i <= sqrt(num); i++) {
        if(num % i == 0) {
            is_prime = 0;
            break;
        }
    }

    if(is_prime)
        printf("%d is a prime number.\n", num);
    else
        printf("%d is NOT a prime number.\n", num);

    return 0;
}
