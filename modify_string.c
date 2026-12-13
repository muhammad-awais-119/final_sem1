#include<stdlib.h>
#include<stdio.h>
#include<string.h>

void func(char *name,int size){
    for (int i = 0; i < size; i++)
    {
        if (name[i]>='a' && name[i]<='z')
        {
            name[i]=name[i]-32;
        }   
    }
}

int main (){
    char name[25];
    printf("\nenter name: ");
    scanf("%s",name);
    func(name,strlen(name));
    printf("\n%s",name);


}