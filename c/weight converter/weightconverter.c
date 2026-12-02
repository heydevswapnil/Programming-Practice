#include<stdio.h>
#include <math.h>
int main(){
    double weight;
    int choice;
    printf("what dou you want to convert your weight into? (1. kg to lb, 2. lb to kg): ");
    scanf("%d", &choice);
    printf("enter your weight: ");
    scanf("%lf", &weight);

    if (choice==1){
        double converted_weight = weight * 2.20462;
        printf(" your weight in lb is %.2lf lb\n", converted_weight);

    }
    else if (choice == 2){
        double converted_weight = weight / 2.20462;
        printf(" your weight in kg is %.2lf kg\n", converted_weight);
    }
    else{
        printf("invalid choice\n");
    }
}