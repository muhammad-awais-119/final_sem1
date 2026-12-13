#include <stdio.h>
int main (){
    int size=0;
    printf("\n enter size of array: ");
    scanf("%d",&size);
    int array[size];
    int repeat[size];
    for (int i = 0; i < size; i++)
    {
        printf("\nenter number: ");
        scanf("%d",&array[i]);

    }
    int count=0,frequency=0;
    int flag=0;
    for (int i = 0; i < size; i++)
    {
        for (int j = i+1; j < size; j++)
        {
            for (int k = 0; k < count; k++)
            {
                if (array[i]==repeat[k])
                {
                    flag=1;
                    break;
                }
            }
            
           
            if (flag==1)
            {
                break;
            }
            
            if (array[i]==array[j])
            {
                frequency=frequency+1;
            }
            
        }
         repeat[i]=array[i];
         count++;
         if (flag==0)
         {
            
            printf("%d occurs %d\n",array[i],frequency+1);
            frequency=0;
         }
         flag=0;    
    }
    
    
}