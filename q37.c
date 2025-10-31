#include <stdio.h>

// Function to calculate HCF
int hcf(int x, int y) {
    int temp;
    while(y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }
    return x;
}

int main() {
    int a, b, lcm_value;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    lcm_value = (a * b) / hcf(a, b);

    printf("LCM of %d and %d is: %d\n", a, b, lcm_value);

    return 0;
}
