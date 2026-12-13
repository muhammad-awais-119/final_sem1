#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student 
{
    int roll;
    char name[25];
    int marks;
};
void display(struct student s){
     printf("%d\n",s.marks);
     printf("%s\n",s.name);
     printf("%d\n",s.roll);
}
int main (){
    struct student s1;
    printf("\nenter roll num: ");
    scanf("%d",&s1.roll);
     getchar();
    printf("\nenter name: ");
   
    fgets(s1.name,25,stdin);
    s1.name[strcspn(s1.name, "\n")] = '\0';
    printf("\nenter marks: ");
    scanf("%d",&s1.marks);
    display(s1);
}