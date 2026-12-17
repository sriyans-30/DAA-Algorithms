
#include <stdio.h>

void selectionSort(int arr[], int n, int index)
{
    int i, minIndex, temp;

    if (index >= n - 1)
        return;

    minIndex = index;

    for (i = index + 1; i < n; i++)
    {
        if (arr[i] < arr[minIndex])
            minIndex = i;
    }

    temp = arr[index];
    arr[index] = arr[minIndex];
    arr[minIndex] = temp;

    selectionSort(arr, n, index + 1);
}

int main()
{
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    selectionSort(arr, n, 0);

    printf("Sorted array: ");

    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");

    return 0;
}
