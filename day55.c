//Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
#include <stdio.h>

int main()
{
    int nums[100], n, i;
    int candidate, count = 0, frequency = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    // Find a possible majority candidate
    for(i = 0; i < n; i++)
    {
        if(count == 0)
            candidate = nums[i];

        if(nums[i] == candidate)
            count++;
        else
            count--;
    }

    // Verify whether the candidate is actually a majority
    for(i = 0; i < n; i++)
    {
        if(nums[i] == candidate)
            frequency++;
    }

    if(frequency > n / 2)
        printf("Majority element = %d", candidate);
    else
        printf("Majority element = -1");

    return 0;
}
