#include<stdio.h>
#include<stdlib.h>
int main (){
    int N;
    int count=1;
    int *arr=malloc(count*sizeof(int));
    do
    {
        printf("\nenter num: ");
        scanf("%d",&N);
        if (N==-1)
        {
            break;
        }
        arr[count-1]=N;
        count++;
        arr=realloc(arr,count*sizeof(int));
        
        
    } while (N!=-1);
    count=count-1;
    for (int i = 0; i < count; i++)
    {
        printf("%d ",arr[i]);
    }
    
    
}