#include <stdio.h>
int main() {
    int n;
    long sum;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if(n > 0) {
        sum = n * (n + 1) / 2;   // using formula
        printf("The sum of first %d natural numbers is: %ld\n", n, sum);
    } else {
        printf("Please enter a positive integer.\n");
    }

    return 0;
}
