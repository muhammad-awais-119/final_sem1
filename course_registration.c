#include <stdio.h>
#include <stdlib.h>



void func(int **arr){
    printf("\nit worked");
    printf("\n%d\n",arr[0][3]);
    arr[0][3]=99;
}

int main()
{
    int rows = 3, cols = 4;

    int **arr = malloc(rows * sizeof(int *));

    for(int i = 0; i < rows; i++)
    {
        arr[i] = malloc(cols * sizeof(int));
    }

    // Input
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    func(arr);

    // Output
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            printf("%d ", arr[i][j]);
        }

        printf("\n");
    }

    // Free memory
    for(int i = 0; i < rows; i++)
    {
        free(arr[i]);
    }

    free(arr);

    return 0;
}