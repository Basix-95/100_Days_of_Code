#include <stdio.h>

int main() {
    double a, b, c;

    printf("Enter three sides of triangle: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    // Check for triangle validity
    if (a + b > c && b + c > a && a + c > b) {
        if (a == b && b == c)
            printf("Triangle is Equilateral.\n");
        else if (a == b || b == c || a == c)
            printf("Triangle is Isosceles.\n");
        else
            printf("Triangle is Scalene.\n");
    } else {
        printf("Not a valid triangle.\n");
    }

    return 0;
}
