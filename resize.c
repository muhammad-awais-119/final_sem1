#include<stdio.h>
#include<stdlib.h>
int main (){
    int N=0;
    printf("\nenter N: ");
    scanf("%d",&N);
    int *arr=malloc(N*sizeof(int));
    for (int i = 0; i < N; i++)
    {
        printf("\nenter num: ");
        scanf("%d",&arr[i]);
    }
    int M=0;
    printf("\nenter new size M: ");
    scanf("%d",&M);
    arr=realloc(arr,M*sizeof(int));
    if (M>N)
    {
        for (int i = N; i < M; i++)
        {
            printf("\nenter num: ");
            scanf("%d",&arr[i]);
        }
    }
     for (int i = 0; i < M; i++)
    {
        printf("%d\n",arr[i]);
    }
    
}