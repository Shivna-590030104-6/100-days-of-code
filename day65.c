//Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".
#include <stdio.h>

int main()
{
    char s[100], t[100];
    int count[26] = {0};
    int i, flag = 1;

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    // Count characters in first string
    for(i = 0; s[i] != '\0'; i++)
        count[s[i] - 'a']++;

    // Decrease frequency using second string
    for(i = 0; t[i] != '\0'; i++)
        count[t[i] - 'a']--;

    // Check if all frequencies are zero
    for(i = 0; i < 26; i++)
    {
        if(count[i] != 0)
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
