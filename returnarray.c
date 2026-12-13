#include<stdio.h>
#include<stdlib.h>


int* getarray(int size){
    int *array=malloc(size*sizeof(int));
    for (int i = 0; i < size; i++)
    {
        printf("\nenter number: ");
        scanf("%d",&array[i]);
    }
    return array;
    

}



int main (){
    int size=0;
    printf("\nenter size");
    scanf("%d",&size);
    int *array=getarray(size);
    for (int i = 0; i < size; i++)
    {
        printf("%d ",array[i]);
    }
    free(array);
    

}