#include<string.h>
#include<stdio.h>
int main(){
    char myline[25];
    char myword[25];
    char buffer[10]="";
    char temp[2];
    temp[1]='\0';
    int word_count=0;
    printf("enter line: ");
    fgets(myline,25,stdin);
    myline[strcspn(myline,"\n")]='\0';
    printf("\nenter word to search: ");
    scanf("%s",myword);
    for (int i = 0; i < strlen(myline); i++)
    {
        if (myline[i]>='A' && myline[i]<='Z' || myline[i]>='a'&&myline[i]<='z')
        {
            temp[0]=myline[i];
            strcat(buffer,temp);
           
        }
        if (myline[i]==32)
        {
            if(strcmp(buffer,myword)==0)
            {
             word_count++;
             strcpy(buffer,""); 
            }
            strcpy(buffer,""); 
        }
        if (i==strlen(myline)-1)
        {
            if(strcmp(buffer,myword)==0)
            {
             word_count++;
             strcpy(buffer,""); 
            }
        }
        
    }
    printf("%d",word_count);
    


}