#include<stdio.h>
#include<stdlib.h>

void func(int **ptr){
    **ptr=100;
}
  

int main (){
    int a=10;
    int *p=&a;
    int **ptr=&p;
    printf("%d\n",a);
    printf("%d\n",*p);
    printf("%d\n",**ptr);
    func(&p);
    printf("%d\n",*p);
    int *array[5];
    int **x=array;




}