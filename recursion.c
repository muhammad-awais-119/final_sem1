#include<stdio.h>

int factorial(int n){
    if (n==1)
    {
        return 1;
    }
    return n*factorial(n-1);
    
}
int sum(int n){
    if (n==1)
    {
        return 1;
    }
    return n+sum(n-1);
    
}
int digitsum(int temp){
    static int digit=0;
    if (temp==0)
    {
        return 0;
    }
    return (temp%10)+digitsum(temp/10);
}



int main (){
    printf("%d",factorial(5));
    printf("\n%d",sum(5));
    printf("\n%d",digitsum(231));

}