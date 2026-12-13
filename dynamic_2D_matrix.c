#include<stdio.h>
#include<stdlib.h>
int main (){
    int row,col;
    int rowsum=0,colsum=0;
    printf("\nenter row col: ");
    scanf("%d %d",&row,&col);
    int **arr2D=malloc(row*sizeof(int*));
    for (int i = 0; i <row; i++)
    {
        arr2D[i]=malloc(col*sizeof(int));   
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("\nenter num: ");
            scanf("%d",&arr2D[i][j]);
            rowsum=rowsum+arr2D[i][j];
        }   
        printf("\n%d",rowsum);
        rowsum=0;
    }
    for (int i = 0; i < row; i++)
    {
        free(arr2D[i]);
    }
    free(arr2D);
    
    
    
}