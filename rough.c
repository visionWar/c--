#include<stdio.h>

int main() {
    char ch, str[100], sentence[100];

    printf("Enter a character: ");
    scanf(" %c", &ch);  // Note the space before %c

    printf("Enter a string: ");
    scanf("%99s", str);  // Limit the input to avoid buffer overflow

    printf("Enter a sentence: ");
    // scanf("%[^\n]%*c", sentence);
    fgets(sentence, 99, stdin);

    printf("%s\n", sentence);
    printf("%c\n", ch);
    printf("%s\n", str);

    return 0;
}