#include <stdio.h>
#include <ctype.h>   // for isupper, islower, isdigit

int main() {
    char ch;

    printf("Enter a single character: ");
    scanf(" %c", &ch);   // space before %c to handle newline

    if (isupper(ch))
        printf("%c is an Uppercase Alphabet.\n", ch);
    else if (islower(ch))
        printf("%c is a Lowercase Alphabet.\n", ch);
    else if (isdigit(ch))
        printf("%c is a Digit.\n", ch);
    else
        printf("%c is a Special Character.\n", ch);

    return 0;
}
