#include<string.h>
#include<stdio.h>

struct employees
{
    int ID;
    char name[25];
    int salary;
};

void input(struct employees *array,int size){
    for (int i = 0; i < size; i++)
    {
        printf("\nenter employee ID: ");
        scanf("%d",&array[i].ID);
        getchar();
        printf("\nenter employee name: ");
        fgets(array[i].name,25,stdin);
        array[i].name[strcspn(array[i].name,"\n")]='\0';
        printf("\nenter employee salary: ");
        scanf("%d",&array[i].salary);
    }
}

void display(struct employees array[],int size){
    int highest=0;
    for (int i = 0; i < size; i++)
    {
        if (array[i].salary>highest)
        {
          highest=array[i].salary ; 
        } 
    }
    printf("highest salary: %d",highest);
    
}


int main (){
    int N;
    printf("eneter number of employees: ");
    scanf("%d",&N);
    struct employees e[N];
    input(e,N);
    display(e,N);



}