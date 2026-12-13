#include<stdio.h>
#include<stdlib.h>

struct product 
{
    int ID;
    char name[25];
    float price;
    int quantity;
};








int main (){
    int N;
    printf("\nenter N product: ");
    scanf("%d",&N);
    struct product *s=malloc(N*sizeof(struct product));
    float total=0;
    for (int i = 0; i < N; i++)
    {
        printf("\nenter ID: ");
        scanf("%d",&s[i].ID);
        printf("\nenter name: ");
        scanf("%s",s[i].name);
        printf("\nenter price: ");
        scanf("%f",&s[i].price);
        printf("\nenter quantity: ");
        scanf("%d",&s[i].quantity);
        total=(s[i].price)*(s[i].quantity);
        printf("total %f",total);
        total=0;
    }
    free(s);
    
    


}