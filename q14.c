#include <stdio.h>
#include <ctype.h>   // for isalpha() and tolower()

int main() {
    char ch;

    printf("Enter a single alphabet: ");
    scanf(" %c", &ch);  // space before %c to ignore any newline

    if (isalpha(ch)) {
        char lower = tolower(ch); // convert to lowercase for easy checking
        if (lower=='a' || lower=='e' || lower=='i' || lower=='o' || lower=='u')
            printf("%c is a Vowel.\n", ch);
        else
            printf("%c is a Consonant.\n", ch);
    } else {
        printf("Invalid input! Please enter an alphabet.\n");
    }

    return 0;
}
