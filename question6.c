#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void func(){
    int count=0;
    char **arr=NULL;
    char *new=NULL;
    int pre=0;
    char temp[25];
    do
    {
        printf("\nenter sring: ");
        fgets(temp,25,stdin);
        temp[strcspn(temp,"\n")]='\0';
        if (strcmp(temp,"Q")!=0)
        {
            count++;
            arr=realloc(arr,count*sizeof(char*));
            arr[count-1]=malloc((strlen(temp)+1)*sizeof(char));
            strcpy(arr[count-1],temp);
            new=realloc(new,(strlen(temp)+pre+1)*sizeof(char));
            if (count==1)
            {
                strcpy(new,"");
            }
            
            strcat(new,arr[count-1]);
        }
        else
        {
            for (int i = 0; i < count; i++)
            {
                printf(" %s ",arr[i]);
            }
            printf("\n%s",new);
            
            break;
        }
        pre=strlen(temp);
        strcpy(temp,"");
        
        
    } while (true);
    


    



}



int main (){
    func();
   
}