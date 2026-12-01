//Rotate an array to the right by k positions.
#include <stdio.h>

int main()
{
    int a[100], n, k, i, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    k = k % n;

    for(int j = 1; j <= k; j++)
    {
        temp = a[n-1];

        for(i = n-1; i > 0; i--)
        {
            a[i] = a[i-1];
        }

        a[0] = temp;
    }

    printf("Rotated array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
