#include<stdio.h>
int main (){
    int largest=0;
    
    int second_largest=0;
    int n=0;
    printf("\nenter number N: ");
    scanf("%d",&n);
    int array[n];
    for (int i = 0; i < n; i++)
    {
        printf("\nenter number: ");
        scanf("%d",&array[i]);
    }
    
    for (int i = 0; i < n; i++)
    {
        if (array[i]> largest)
        {
            largest=array[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (array[i]>second_largest && array[i]<largest)
        {
            second_largest=array[i];
        } 
    }
    
    printf("largest is %d\n",largest);
    printf("second largest is %d",second_largest);
    
     

}