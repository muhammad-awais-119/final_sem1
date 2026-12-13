#include<stdio.h>
int main (){
    int N=0;
    printf("\nenter N element: ");
    scanf("%d",&N);
    
    char array[N];
    for (int i = 0; i < N; i++)
    {
        printf("\nenetr number: ");
        getchar();
        scanf("%c",&array[i]);

    }
    for (int i = 0; i < N; i++)
    {
        for (int j = i+1; j < N; j++)
        {
            if (array[i]==array[j])
            {
                array[j]='$';
            }
        }
    }
    for (int i = 0; i < N; i++)
    {
        if (array[i]=='$')
        {
            continue;
        }
        else{printf("%c ",array[i]);}
        
    }
    
    
}