#include<stdio.h>
#include<string.h>

int palindrom(char myline[],int size){
    char buffer[size];
    char temp;
    strcpy(buffer,myline);
    int count=1;
    for (int i = 0; i < size/2; i++)
    {
        temp=myline[i];
        myline[i]=myline[size-count];
        myline[size-count]=temp;
        count++;
    }
    if (strcmp(buffer,myline)==0)
    {
        return 1;
    }
    return 0;

}


int main (){
    char myline[25];
    fgets(myline,25,stdin);
    myline[strcspn(myline,"\n")]='\0';
    printf("\n%d",palindrom(myline,strlen(myline)));

}