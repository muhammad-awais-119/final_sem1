#include<stdio.h>





void reverse(int *ptr,int size){
    int  count=1,temp=0;
     for (int i = 0; i < size/2; i++)
     {
        temp=*(ptr+i);
        *(ptr+i)=*(ptr+size-count);
        *(ptr+size-count)=temp;
        count=count+1;
     }
}






int main (){
    int size=0;
    printf("\nenter size of array: ");
    scanf("%d",&size);
    int array[size];
    for (int i = 0; i < size; i++)
    {
        printf("\nenter number: ");
        scanf("%d",&array[i]);
    }
    reverse(array,size);
    for (int i = 0; i < size; i++)
    {
        printf("%d ",array[i]);
    }
    
    
}