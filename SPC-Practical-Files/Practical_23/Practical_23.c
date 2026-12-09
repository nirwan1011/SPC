#include <stdio.h>
int main()
{
    int arr[100], n;
    int i, j, found = 0;
    // Taking array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    // Taking array elements
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    // Finding duplicate elements
    printf("Duplicate elements are: ");
     for (i = 0; i < n; i++)
    {
        // Checking if the element appeared earlier
        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
                break;
        }
         if (j == i)
        {
            // Checking for duplicates after current position
            for (j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    printf("%d ", arr[i]);
                    found = 1;
                    break;
                }
            }
        }
    }
     if (found == 0)
    {
        printf("No duplicates found.");
    }
     return 0;
}
