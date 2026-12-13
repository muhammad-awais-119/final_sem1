#include<stdio.h>
int main (){
    int array2D[3][4]={{1,2,3,4},
                       {5,6,7,8},
                       {9,10,11,12}};

    int total=0;
    for (int i = 0; i < 4; i++)
    {
        total=total+array2D[0][i];
    }
    for (int i = 2; i < 4; i++)
    {
        total=total+array2D[0][i];
    }
                       
}