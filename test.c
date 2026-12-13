#include<stdio.h>
#include<stdlib.h>

void func(int num){
    if (num==0)
    {
        return ;
    }
    printf("%d ",num);
    func(num-1);
    printf(" hello");
}






int main (){
    func(5);

}