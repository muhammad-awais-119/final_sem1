#include<stdio.h>

int largest(int arr[],int size){
    static int i=0;
    static int L=0;
    if (i==size)
    {
        return L;
    }
    if (arr[i]>L)
    {
        L=arr[i];
    }
    i=i+1;
    return largest(arr,size);
}







int main (){
    int arr[5]={1,2,3,4,5};
    printf("%d",largest(arr,5));

}