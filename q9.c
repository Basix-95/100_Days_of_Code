#include <stdio.h>
#include <math.h>   // for pow()

int main() {
    double P, R, T, SI, CI;

    printf("Enter Principal amount: ");
    scanf("%lf", &P);
    printf("Enter Rate of interest (in %%): ");
    scanf("%lf", &R);
    printf("Enter Time (in years): ");
    scanf("%lf", &T);

    // Simple Interest
    SI = (P * R * T) / 100.0;

    // Compound Interest
    CI = P * pow((1 + R / 100.0), T) - P;

    printf("Simple Interest = %.2lf\n", SI);
    printf("Compound Interest = %.2lf\n", CI);

    return 0;
}