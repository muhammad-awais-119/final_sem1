#include<stdio.h>
#include<stdlib.h>
int main (){
    int row_1,col_1;
    int row_2,col_2;
    printf("\nenter row of fisrst matric: ");
    scanf("%d",&row_1);
    printf("\nenter column of first matric: ");
    scanf("%d",&col_1);
    int array_1[row_1][col_1];
    for (int i = 0; i < row_1; i++)
    {
        for (int j = 0; j < col_1; j++)
        {
            printf("\nenter number: ");
            scanf("%d",&array_1[i][j]);
        }
        
    }

    printf("\nenter row of second matric: ");
    scanf("%d",&row_2);
    printf("\nenter column of second matric: ");
    scanf("%d",&col_2);
    int array_2[row_2][col_2];
    for (int i = 0; i < row_2; i++)
    {
        for (int j = 0; j < col_2; j++)
        {
            printf("\nenter number: ");
            scanf("%d",&array_2[i][j]);
        }
    }

    if (col_1!=row_2)
    {
        printf("\nnot possible ");
        return 1;
    }
    int (*result)[col_2]=calloc(row_1,sizeof*result);
    int x=0,y=0,n=0;
    for (int i = 0; i < row_1; i++)
    {
        n=0;
        y=0;
        for (int j = 0; j < col_1; j++)
        {
            result[x][y]=(array_1[i][j]*array_2[j][n])+result[x][y];
        }
        y=y+1;
        n=n+1;
        for (int j = 0; j < col_1; j++)
        {
            result[x][y]=array_1[i][j]*array_2[j][n]+result[x][y];
        }
        x=x+1;
    }

    for (int i = 0; i < row_1; i++)
    {
        for (int j = 0; j < col_2; j++)
        {
            printf("%d ",result[i][j]);
        }
        printf("\n");
        
    }
    
    
    
    
}