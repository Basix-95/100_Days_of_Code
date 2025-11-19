#include <stdio.h>

void checkCandidate(int age, float height) {
    if (age < 25 && height > 5.0) {
        printf("Candidate is SELECTED.\n");
    } else {
        printf("Candidate is NOT selected.\n");
    }
}

int main() {
    int age;
    float height;

    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter height (in feet): ");
    scanf("%f", &height);

    checkCandidate(age, height);

    return 0;
}
