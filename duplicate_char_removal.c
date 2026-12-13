#include<stdio.h>
#include<string.h>
int main(){
    char line[25];
    char buffer[25]="";
    char temp[2];
    temp[1]='\0';
    
    fgets(line,25,stdin);
    line[strcspn(line,"\n")]='\0';
    for (int i = 0; i < strlen(line); i++)
    {
        if (line[i]!=32)
        {
            temp[0]=line[i];
            strcat(buffer,temp);
        }
        
       
       for (int j = i+1; j < strlen(line); j++)
       {
        if (line[i]==32)
        {
            break;
        }
        
        if (line[i]==line[j])
        {
            line[j]=32;
        }
       
       }
       
    }
    printf("\n%s",buffer);
    
}