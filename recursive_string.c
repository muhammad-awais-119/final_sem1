#include<stdio.h>

int palindrome(char str[],int size){
    static int i=0;
    static int x=1;
    static int flag =0;
    if (i!=size/2)
    {
        if (str[i]==str[size-x])
        {
            i=i+1;
            x=x+1;
            flag=1;
            return palindrome(str,size);
        }
        else
        {
            flag=0;
            return flag;
        }
    }
    else
    {
        return flag;
    }
}

int power(int num,int p){
    if (p==0)
    {
        printf("hello");
        return 1;
    }
    return num*power(num,p-1);
}



int main (){
    printf("%d",palindrome("awao",4));
    printf("\n%d",power(2,7));
}