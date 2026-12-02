//Write a program to take a string input. Change it to sentence case.
#include <stdio.h>

int main()
{
    char str[200];
    int i;

    printf("Enter a sentence: ");
    scanf("%[^\n]", str);

    // Convert first character to uppercase
    if(str[0] >= 'a' && str[0] <= 'z')
        str[0] = str[0] - 32;

    // Convert remaining characters to lowercase
    for(i = 1; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }

    printf("Sentence case: %s", str);

    return 0;
}
