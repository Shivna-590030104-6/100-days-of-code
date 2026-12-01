//Change the date format from dd/04/yyyy to dd-Apr-yyyy.
#include <stdio.h>

int main()
{
    char date[20];
    int i;

    printf("Enter date (dd/04/yyyy): ");
    scanf("%s", date);

    for(i = 0; date[i] != '\0'; i++)
    {
        if(date[i] == '/')
        {
            date[i] = '-';
        }
    }

    date[3] = 'A';
    date[4] = 'p';
    date[5] = 'r';

    printf("Formatted date: %s", date);

    return 0;
}
