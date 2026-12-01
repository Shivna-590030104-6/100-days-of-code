//Reverse a string.
#include <stdio.h>

int main()
{
    char str[100];
    int i, count = 0;
    char temp;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        count++;
    }

    for(i = 0; i < count / 2; i++)
    {
        temp = str[i];
        str[i] = str[count - 1 - i];
        str[count - 1 - i] = temp;
    }

    printf("Reversed string: %s", str);

    return 0;
}
