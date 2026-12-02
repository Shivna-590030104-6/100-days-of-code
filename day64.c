//Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
#include <stdio.h>

int main()
{
    char s[100];
    int i, j, start = 0;
    int maxLength = 0, length;
    int found;

    printf("Enter a string: ");
    scanf("%s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        found = 0;

        // Check if current character is repeated
        for(j = start; j < i; j++)
        {
            if(s[j] == s[i])
            {
                start = j + 1;
                found = 1;
                break;
            }
        }

        length = i - start + 1;

        if(length > maxLength)
            maxLength = length;
    }

    printf("Length of longest substring = %d", maxLength);

    return 0;
}
