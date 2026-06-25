#include <stdio.h>

void printCubes(int *arr, int rows, int cols)
{
    int i, j;
    printf("\nCubes of all elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            int val = *(arr + i * cols + j);
            printf("%d\t", val * val * val);
        }
        printf("\n");
    }
}

int main()
{
    int rows, cols;
    int i, j;

    printf("Enter array's size: ");
    scanf("%d", &rows);

    cols = rows; 

    int arr[rows][cols];
    printf("Enter array elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printCubes(&arr[0][0], rows, cols);

    return 0;
}
