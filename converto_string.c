#include<stdio.h>
#include<string.h>
int main (){
    char line[25];
    fgets(line,25,stdin);
    line[strcspn(line,"\n")]='\0';
    for (int i = 0; i < strlen(line); i++)
    {
        if (line[i]>='A' && line[i]<='Z')
        {
            line[i]=line[i]+32;
        }
        else if (line[i]>='a' && line[i]<='z')
        {
            line[i]=line[i]-32;
        }
        
    }
    printf("\n%s",line);
    
}