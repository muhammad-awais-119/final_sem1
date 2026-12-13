#include<stdio.h>
#include<string.h>

struct date{
    int date;
    int month;
    int year;
};

struct student{
    int roll;
    char name[25];
    struct date d;
};





int main (){
    struct student s1;
    printf("enter name:");
    scanf("%s",s1.name);
    printf("\nenter roll: ");
    scanf("%d",&s1.roll);
    printf("\nenter date of birth day month year: ");
    scanf("%d %d %d",&s1.d.date,&s1.d.month,&s1.d.year);
    

}