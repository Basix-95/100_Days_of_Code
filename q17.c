#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, D, root1, root2, realPart, imagPart;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("This is not a quadratic equation (a should not be 0).\n");
        return 0;
    }

    D = b*b - 4*a*c;

    if (D > 0) {
        root1 = (-b + sqrt(D)) / (2*a);
        root2 = (-b - sqrt(D)) / (2*a);
        printf("Roots are real and distinct.\n");
        printf("Root1 = %.2lf , Root2 = %.2lf\n", root1, root2);
    }
    else if (D == 0) {
        root1 = root2 = -b / (2*a);
        printf("Roots are real and equal.\n");
        printf("Root = %.2lf\n", root1);
    }
    else {
        realPart = -b / (2*a);
        imagPart = sqrt(-D) / (2*a);
        printf("Roots are complex (imaginary).\n");
        printf("Root1 = %.2lf + %.2lfi , Root2 = %.2lf - %.2lfi\n",
               realPart, imagPart, realPart, imagPart);
    }

    return 0;
}
