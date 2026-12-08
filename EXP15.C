Program (i): Check Vowel or Consonant

#include <stdio.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a Vowel.", ch);
            break;

        default:
            printf("%c is a Consonant.", ch);
    }

    return 0;
}




Program (ii): Check Positive, Negative or Zero

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("Number is Positive.");
            break;
   case -1:
            printf("Number is Negative.");
            break;
  case 0:
            printf("Number is Zero.");
            break;
    }
 return 0;
}
