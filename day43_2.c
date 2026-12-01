//Check if a string is a palindrome.
#include <stdio.h>

int main()
{
    char str[100];
    int i, count = 0, flag = 1;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        count++;
    }

    for(i = 0; i < count / 2; i++)
    {
        if(str[i] != str[count - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("String is a palindrome");
    else
        printf("String is not a palindrome");

    return 0;
}
