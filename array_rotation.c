#include<stdio.h>
int main (){
    int k=0;
    int N=0;
    printf("\nenter N element: ");
    scanf("%d",&N);
    printf("\nenter rotation k: ");
    scanf("%d",&k);
    int array[N];
    for (int i = 0; i < N; i++)
    {
        printf("\nenter number: ");
        scanf("%d",&array[i]);
    }
    int buffer=0;
    for (int i = 0; i < k; i++)
    {
        for (int j = N-1; j > 0; j--)
        {
           if (j==N-1)
           {
            buffer=array[0];
            array[0]=array[j];
           }
           else
           {
            array[j+1]=array[j];
           }
        }
        array[1]=buffer;
    }
    for (int i = 0; i < N; i++)
    {
        printf("%d ",array[i]);
    }
    
    


}