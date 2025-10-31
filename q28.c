#include <stdio.h>

int main() {
    int n, i;
    long long product = 1; // Use long long for larger numbers

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if(n >= 2) {
        for(i = 2; i <= n; i += 2) {
            product *= i;
        }
        printf("Product of even numbers from 1 to %d is: %lld\n", n, product);
    } else {
        printf("No even numbers in the given range.\n");
    }

    return 0;
}
