#include <stdio.h>

int main()
{
    // Array sorted in descending order
    int a[5] = {5, 4, 3, 2, 1};
    int top = 0, bottom = 4, mid, key;
    int found = 0;

    printf("Enter a key: ");
    scanf("%d", &key);

    while (top <= bottom)
    {
        mid = (top + bottom) / 2;

        if (a[mid] == key)
        {
            printf("\nFound at position = %d", mid + 1);
            printf("\nFound at index = %d\n", mid);
            found = 1;
            break;
        }
        else if (key < a[mid])
        {
          
            top = mid + 1;
        }
        else
        {
            
            bottom = mid - 1;
        }
    }

    if (!found)
    {
        printf("Element is not found\n");
    }

    return 0;
}