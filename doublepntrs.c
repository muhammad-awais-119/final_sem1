#include<stdio.h>
int main (){
    int a=10;
    int *ptr;
    ptr=&a;
    int **pptr;
    pptr=&ptr;
    printf("address of a %p\n",ptr);
    printf("value of a %d ",*ptr);
    printf("address of ptr %p\n",pptr);
    printf("value of a %d\n",**pptr);
}