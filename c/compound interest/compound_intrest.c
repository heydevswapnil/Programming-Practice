#include<stdio.h>
#include <math.h>
int main()
{
    double principle, rate, time, n;
    printf("enter principle amount : ");
    scanf("%lf", &principle);
    printf("enter rate of interest : ");
    scanf("%lf", &rate);
    printf("enter the time in years : ");
    scanf("%lf", &time);
    printf("enter the number of times interest is compounded per year : ");
    scanf("%lf", &n);

    double ci = principle*pow((1+(rate/n)),(n*time));
    printf("compound interest is %lf", ci); 
    double amount = ci - principle;
    printf("\nTotal amount is %lf", amount);
    return 0;


}