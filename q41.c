#include <stdio.h>
#include <string.h>

int main() {
    char num[20], swapped[20];
    printf("Enter a positive integer: ");
    scanf("%s", num);

    int len = strlen(num);

    if(len == 1) {
        printf("Number has only one digit: %s\n", num);
    } else {
        swapped[0] = num[len-1];  // last digit to first
        for(int i=1; i<len-1; i++) {
            swapped[i] = num[i];  // middle digits stay same
        }
        swapped[len-1] = num[0];  // first digit to last
        swapped[len] = '\0';
        printf("Number after swapping first and last digits: %s\n", swapped);
    }

    return 0;
}
