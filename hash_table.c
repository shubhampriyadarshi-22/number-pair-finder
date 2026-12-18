#include <stdio.h>
#include <stdlib.h>

int hash(int key, int size)
{
    if (key < 0)
        key = -key;

    return key % size;
}

void initialize(int *index, int size)
{
    for (int i = 0; i < size; i++)
        index[i] = -1;
}

void findMatch(int *table, int *index, int size,
               int target, int n, int *arr)
{
    for (int i = 0; i < n; i++)
    {
        int complement = target - arr[i];
        int h = hash(complement, size);

        while (index[h] != -1)
        {
            if (table[h] == complement)
            {
                printf("The indexes are: %d and %d\n",
                       index[h], i);
                return;
            }

            h = (h + 1) % size;
        }

        h = hash(arr[i], size);

        while (index[h] != -1)
            h = (h + 1) % size;

        table[h] = arr[i];
        index[h] = i;
    }

    printf("No pair found!\n");
}

int main()
{
    int n, target;

    printf("Enter number of elements:\n");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target:\n");
    scanf("%d", &target);

    int size = 2 * n + 1;

    int *table = calloc(size, sizeof(int));
    int *index = malloc(size * sizeof(int));

    if (table == NULL || index == NULL)
    {
        printf("Memory allocation failed!\n");
        free(table);
        free(index);
        return 1;
    }

    initialize(index, size);

    findMatch(table, index, size, target, n, arr);

    free(table);
    free(index);

    return 0;
}
