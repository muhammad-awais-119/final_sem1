#include<stdio.h>
#include<string.h>
int main(){
    char line[25];
    fgets(line,25,stdin);
    line[strcspn(line,"\n")]='\0';
        int count_upper=0,count_lower=0,count_special=0,count_num=0;

    for (int i = 0; i < strlen(line); i++)
    {
        if (line[i]>='A' && line[i]<='Z')
        {
            count_upper=count_upper+1;
        }
        else if (line[i]>='a' && line[i]<='z')
        {
            count_lower=count_lower+1;
        }
        else if (line[i]>='0' && line[i]<='9')
        {
            count_num=count_num+1;
        }
        else
        {
            count_special=count_special+1;
        }
    }
    printf("number of upper %d\n",count_upper);
    printf("number of lower %d\n",count_lower);
    printf("number of special %d\n",count_special);
    printf("number of num %d\n",count_num);
    

}