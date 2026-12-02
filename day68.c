//Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
#include <stdio.h>

int main()
{
    int arr[100], n, i;
    int totalSum, actualSum = 0;
    int missing;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        actualSum += arr[i];
    }

    // Expected sum of numbers from 0 to n
    totalSum = n * (n + 1) / 2;

    missing = totalSum - actualSum;

    printf("Missing number = %d", missing);

    return 0;
}
