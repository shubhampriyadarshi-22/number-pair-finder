#include <stdio.h>

void twoSumBruteForce(int *arr, int n, int target)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == target)
            {
                printf("The indexes are: %d and %d\n", i, j);
                return;
            }
        }
    }

    printf("No pair found!\n");
}
