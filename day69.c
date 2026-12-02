//Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration
#include <stdio.h>

int main()
{
    int arr[100], freq[1000] = {0};
    int n, i, repeated = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if(freq[arr[i]] == 1)
        {
            repeated = arr[i];
        }
        else
        {
            freq[arr[i]]++;
        }
    }

    printf("Repeated element = %d", repeated);

    return 0;
}
