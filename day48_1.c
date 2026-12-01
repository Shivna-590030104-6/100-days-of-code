//Check if one string is a rotation of another.
#include <stdio.h>

int main()
{
    char str1[100], str2[100], temp[200];
    int i, j, len = 0, found = 0;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    for(i = 0; str1[i] != '\0'; i++)
    {
        len++;
    }

    for(i = 0; str2[i] != '\0'; i++)
    {
        if(str1[i] == '\0')
            break;
    }

    if(i != len)
    {
        printf("Strings are not rotations");
        return 0;
    }

    for(i = 0; i < len; i++)
    {
        temp[i] = str1[i];
    }

    for(i = 0; i < len; i++)
    {
        temp[len + i] = str1[i];
    }

    temp[2 * len] = '\0';

    for(i = 0; i <= len; i++)
    {
        for(j = 0; j < len; j++)
        {
            if(temp[i + j] != str2[j])
                break;
        }

        if(j == len)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("Strings are rotations");
    else
        printf("Strings are not rotations");

    return 0;
}
