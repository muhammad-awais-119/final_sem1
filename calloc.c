#include<stdio.h>
#include<stdlib.h>
int main (){
    int N=0;
    printf("\nenter N: ");
    scanf("%d",&N);
    int *arr=calloc(N,sizeof(arr));
    for (int i = 0; i < N; i++)
    {
        printf("%d",arr[i]);
    }
    int max=0,min=999;
    for (int i = 0; i < N; i++)
    {
        printf("\nenter num: ");
        scanf("%d",&arr[i]);
        if (arr[i]>max)
        {
            max=arr[i];
        }
        if (arr[i]<min)
        {
            min=arr[i];
        }
    }
    printf("%d %d",max,min);
    
    free(arr);
    
}