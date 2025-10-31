#include <stdio.h>

int main() {
    int num;
    int binary[32]; // Assuming 32-bit integer
    int i = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if(num < 0) {
        printf("Please enter a non-negative integer.\n");
        return 0;
    }

    if(num == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    int temp = num;
    while(temp > 0) {
        binary[i] = temp % 2;
        temp /= 2;
        i++;
    }

    printf("Binary of %d is: ", num);
    for(int j = i-1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");

    return 0;
}
