#include <stdio.h>
#include <string.h>

int main() {
    char binary[65]; // assuming max 64-bit binary
    char ones_complement[65];
    int i, len;

    printf("Enter a binary number: ");
    scanf("%s", binary);

    len = strlen(binary);

    // Validate input
    for(i = 0; i < len; i++) {
        if(binary[i] != '0' && binary[i] != '1') {
            printf("Invalid input! Enter a binary number.\n");
            return 0;
        }
    }

    // Compute 1's complement
    for(i = 0; i < len; i++) {
        ones_complement[i] = (binary[i] == '0') ? '1' : '0';
    }
    ones_complement[len] = '\0';

    printf("1's complement: %s\n", ones_complement);

    return 0;
}
