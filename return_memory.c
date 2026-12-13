#include<stdlib.h>
#include<stdio.h>

void func(int **p,int size){
    *p=malloc(size*sizeof(int));
    for (int i = 0; i < size; i++)
    {
        printf("\nenter num: ");
        scanf("%d",&(*p)[i]);
    }
}
int main (){
    int *arr;
    func(&arr,5);
    for (int i = 0; i < 5; i++)
    {
        printf("%d ",arr[i]);
    }
    
    free(arr);


}