#include<stdio.h>
#include<string.h>
int main(){
    char line[25];
    fgets(line,25,stdin);
    char temp;
    int count=1;
    line[strcspn(line,"\n")]='\0';
    for (int i = 0; i < strlen(line)/2; i++)
    {
        temp=line[i];
        line[i]=line[strlen(line)-count];
        line[strlen(line)-count]=temp;
        count++;
    }
    printf("%s",line);
    


}