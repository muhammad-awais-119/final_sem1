#include <stdio.h>
int main (){
    int array_2D[3][3]={{9,2,3},{4,5,6},{7,8,1}};
    int temp=0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = i+1; j < 3; j++)
        {
            if (array_2D[i][i]>array_2D[j][j])
            {
                temp=array_2D[i][i];
                array_2D[i][i]=array_2D[j][j];
                array_2D[j][j]=temp;
            }
        }
        
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",array_2D[i][j]);

        }
        printf("\n");
    }
    
    
}