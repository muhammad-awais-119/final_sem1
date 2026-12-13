#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main (){
    char prefix[4][5]={{"mr."},{"ms."},{"dr."},{"engr."}};
    int N;
    char temp[2];
    temp[1]='\0';
    char buffer[77]="";
    printf("\nenter N names: ");
    scanf("%d",&N);
    char (*array)[80]=malloc(N*80*sizeof(char));
    for (int i = 0; i < N; i++)
    {
        printf("\nenter name: ");
        getchar();
        fgets(array[i],80,stdin);
        array[i][strcspn(array[i],"\n")]='\0';
        for (int j = 0; j < 3; j++)
        {
            if (strncmp(array[i],prefix[j],3)==0)
            {
                for (int k = 3; k < strlen(array[i]); k++)
                {
                    if (k==3)
                    {
                        if (array[i][k]>='a'&&array[i][k]<='z')
                        {
                            temp[0]=array[i][k]-32;
                        }else
                        {
                            temp[0]=array[i][k];
                        }    
                    }
                    else
                    {
                        temp[0]=array[i][k];
                    }
                    strcat(buffer,temp);
                }
                strcpy(array[i],buffer);
                strcpy(buffer,"");

            }
            
        }
        
    }
    printf("%s",array[0]);
    free(array);
    //the code right now only detects mr.ms.dr. only!!!
    //iam bored might not do it later
    


}