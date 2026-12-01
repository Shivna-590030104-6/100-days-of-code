// Check if two strings are anagrams of each other.
#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i, count[26] = {0}, flag = 1;

    printf("Enter first string: ");
    scanf("%[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    for(i = 0; str1[i] != '\0'; i++)
    {
        if(str1[i] >= 'a' && str1[i] <= 'z')
            count[str1[i] - 'a']++;
    }

    for(i = 0; str2[i] != '\0'; i++)
    {
        if(str2[i] >= 'a' && str2[i] <= 'z')
            count[str2[i] - 'a']--;
    }

    for(i = 0; i < 26; i++)
    {
        if(count[i] != 0)
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Strings are anagrams");
    else
        printf("Strings are not anagrams");

    return 0;
}
