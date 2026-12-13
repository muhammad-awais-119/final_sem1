#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct DailyConsumption
{
    int day[30];
    float unitsConsumed[30];
};
struct ElectricityBill
{
    char Name[25];
    int ID;
    struct DailyConsumption dailyConsumption;
};
struct BillingTier
{
    float rate;
    float upperlimit;
};
float calculateTotalConsumption(){
    struct ElectricityBill s;
    struct BillingTier p[3];
    float total=0;
    for (int i = 0; i < 30; i++)
    {
        total=total+s.dailyConsumption.unitsConsumed[i];//total consumption of month
    }
    if (total<=p[0].upperlimit)
    {
        printf("\ntotal bill %f",total*p[0].rate);
    }
    else if (total>p[0].upperlimit && total<p[1].upperlimit)
    {
        printf("\ntotal bill %f",total*p[1].rate);
    }
    else
    {
        printf("\ntotal bill %f",total*p[2].rate);
    }
    return total;

}



void findUnitFrequency(){
    struct ElectricityBill s;
    float done[30];
    int frequency=0;
    for (int i = 0; i < 30; i++)
    {
        
        for (int j = i+1; i < 30; i++)
        {
            if (done[i]==s.dailyConsumption.unitsConsumed[i])
            {
                continue;
            }
            
            if (s.dailyConsumption.unitsConsumed[i]==s.dailyConsumption.unitsConsumed[j])
            {
                frequency++;
            }
        }
        done[i]=s.dailyConsumption.unitsConsumed[i];
        printf("%d",frequency);   
    }
}







int main (){
    struct BillingTier billingTier[3]={{0.10,50.0},{0.15,100.0},{0.20,-1.0}};


}