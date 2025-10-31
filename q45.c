#include <stdio.h>

int main() {
    int n;
    double sum = 0.0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        int numerator = 2 * (i + 1);      // 2, 4, 6, 8, ...
        int denominator = 4 * i + 3;      // 3, 7, 11, 15, ...
        sum += (double)numerator / denominator;
    }

    printf("Approximate sum: %.2lf\n", sum);

    return 0;
}
