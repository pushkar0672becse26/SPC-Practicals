#include <stdio.h>

int main()
{
    int arr[] = {4, 2, 7, 4, 9, 2, 5, 7, 4};
    int n = sizeof(arr) / sizeof(arr[0]);   // number of elements
    int i, j, count, already;

    printf("Array elements : ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n\nDuplicate elements :\n");

    for (i = 0; i < n; i++)
    {
        // check whether this value was already checked before
        already = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                already = 1;
                break;
            }
        }

        if (already == 1)
        {
            continue;   // skip, it is already counted
        }

        // count how many times arr[i] appears
        count = 0;
        for (j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;
            }
        }

        if (count > 1)
        {
            printf("%d appears %d times\n", arr[i], count);
        }
    }

    return 0;
}
