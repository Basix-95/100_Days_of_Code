#include <stdio.h>

int main() {
    int n, sum = 0, i;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if(n > 0) {
        for(i = 1; i <= 2*n-1; i += 2) {
            sum += i;
        }
        printf("Sum of first %d odd numbers is: %d\n", n, sum);
    } else {
        printf("Please enter a positive integer.\n");
    }

    return 0;
}
