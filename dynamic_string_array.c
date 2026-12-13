#include<stdio.h>
#include<stdlib.h>
#include <string.h>
int main (){
    int N=0;
    printf("\nenter name N: ");
    scanf("%d",&N);
    char buffer[25];
    char **arr=malloc(N*sizeof(char*));
    for (int i = 0; i < N; i++)
    {
        printf("\nenter name: ");
        scanf("%s",buffer);
        arr[i]=malloc(strlen(buffer)+1 *sizeof(char));
        strcpy(arr[i],buffer);
        strcpy(buffer,"");
    }
    
    for (int i = 0; i < N; i++)
    {
        for (int j = i+1; j < N; j++)
        {
            if (arr[i][0]>arr[j][0])
            {
                strcpy(buffer,arr[i]);
                strcpy(arr[i],arr[j]);
                strcpy(arr[j],buffer);
            }   
        }
    }
    
    for (int i = 0; i < N; i++)
    {
        printf("%s ",arr[i]);
    }
    
    for (int i = 0; i < N; i++)
    {
        free(arr[i]);
    }
    
    free(arr);
    
}