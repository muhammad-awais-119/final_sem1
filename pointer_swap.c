#include<stdlib.h>
#include<stdio.h>


void func(int *a,int *b){
    int p;
    p=*a;
    *a=*b;
    *b=p;


}
int main (){
    int a=10;
    int b=20;
    func(&a,&b);
    printf("%d %d",a,b);

}