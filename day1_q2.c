#include <stdio.h>
int main(){
    int num1, num2;
    int sum, difference, product;
    float quotient;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    printf("sum = %d\n", sum);
    printf("difference = %d\n", difference);
    printf("product = %d\n", product);

    if (num2 != 0) {
        quotient = (float) num1 / num2;
        printf("quotient = %.2f\n", quotient);
    } else {
        printf("quotient = undefined (division by zero)\n");
    }  
    return 0;
}