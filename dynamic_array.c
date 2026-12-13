#include<stdio.h>
#include<stdlib.h>
int main (){
    int N=0;
    printf("\nenter N: ");
    scanf("%d",&N);
    int *arr=malloc(N*sizeof(int));
    int total=0;
    for (int i = 0; i < N; i++)
    {
        printf("\nenter num: ");
        scanf("%d",&arr[i]);
        total=total+arr[i];

    }
    float avg=total/N;
    printf("%d %f",total,avg);
    free(arr);

    
}