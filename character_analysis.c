#include<stdio.h>
#include<string.h>
int main(){
    char line[50];
    fgets(line,50,stdin);
    line[strcspn(line,"\n")]='\0';
    int word=0,space=0;
    int vovel=0;
    int before_space=0;
    for (int i = 0; i < strlen(line); i++)
    {
       
        
        if (line[i]==32)
        {
            if (before_space==0)
            {
                continue;
            }
            else
            {
                word++;
                before_space=0;
                continue;
            } 
        }
        switch (line[i])
        {
            case 'A':
            case 'a':
            vovel++;
            before_space=1;
            break;

        case 'E':
        case 'e':
            vovel++;
            before_space=1;
            break;

        case 'I':
        case 'i':
            vovel++;
            before_space=1;
            break;

        case 'O':
        case 'o':
            vovel++;
            before_space=1;
            break;

        case 'U':
        case 'u':
            vovel++;
            before_space=1;
            break;

        default:
            before_space=1;
            break;
        }
    }
     if (line[strlen(line)-1]!=32)
        {
            word++;
        }
    printf("%d\n",vovel);
    printf("%d",word);
}    