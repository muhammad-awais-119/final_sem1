#include <stdio.h>
int main (){
    int array2D[3][3]={{3,12,4},
                       {1,5,6},
                       {1,8,9}};
    int smallest_inrow=999;
    int largest_incolumn=-999;
    int colindex=0;
    int rowindex=0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (array2D[i][j]<smallest_inrow)
            {
                smallest_inrow=array2D[i][j];
                colindex=j;
            }
        }
        for (int j = 0; j < 3; j++)
        {
            if (array2D[j][colindex]>largest_incolumn)
            {
                largest_incolumn=array2D[j][colindex];
                rowindex=j;
            }
        }
        if (largest_incolumn==smallest_inrow)
        {
            printf("\nsaddle point %d at [ %d , %d ]",largest_incolumn,rowindex,colindex);
        } 
        else
        {
            largest_incolumn=0;
            smallest_inrow=999;
        }
           
    }
    

}