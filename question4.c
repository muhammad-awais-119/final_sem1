#include<stdio.h>
#include<string.h>


void encrypt(char (*p)[25],int N,char (*pass)[25]){
    for (int i = 0; i < N; i++)//row
    {
        
        for (int j = 0; j < strlen(p[i]); j++)
        {
            p[i][j]=p[i][j]+j;
        }
        for (int j = 0; j < strlen(pass[i]); j++)
        {
            pass[i][j]=pass[i][j]+j;
        }
        
        printf("\nencrypted pass %s",pass[i]);
        printf("\nencrypted %s",p[i]);
    }
}
int find(char (*p)[25],int N,char (*pass)[25],char *search,char *search_pass){
    char temp[25]="";
    char tempp[25]="";
    char x[2];
    x[1]='\0';
    char y[2];
    y[1]='\0';
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < strlen(p[i]); j++)
        { 
            x[0]=p[i][j]-j;
            printf("%c",x[0]);
            strcat(temp,x);
        }
        for (int j = 0; j < strlen(pass[i]); j++)
        {
            y[0]=pass[i][j]-j;
            printf("%c",y[0]);
            strcat(tempp,y);
        }
        if (strcmp(temp,search)==0 && strcmp(tempp,search_pass)==0)
        {
            return 1;
        }
        strcpy(temp,"");
        strcpy(tempp,"");
    }
    return 0;

}





int main (){
    int N=0;
    printf("\nenter N: ");
    scanf("%d",&N);
    char arr[N][25];
    char pass[N][25];
    for (int i = 0; i < N; i++)
    {
        printf("\nenter user name: ");
        scanf("%s",&arr[i]);
        printf("\nenter pass: ");
        scanf("%s",pass[i]);
    }
    encrypt(arr,N,pass);
    printf("\n%d",find(arr,N,pass,"awais","123awais"));
    
}