#include<stdio.h>
int main(){
    
    char ch;
    printf("what do you want to do? \n");
    printf("+. add\n");
    printf("-. subtract\n");
    printf("*. multiply\n");
    printf("/. divide\n");
    scanf(" %c", &ch);

    int num1, num2;
    printf("enter number one: ");
    scanf("%d", &num1);
    printf("enter number two: ");
    scanf("%d", &num2);
    switch(ch){
        case '+':
            int sum = num1 + num2;
            printf("the sum is: %d", sum);
            break;
        case '-':
            int sub = num1 - num2;
            printf("the difference is: %d", sub);
            break;
        case '*':
            int mul = num1 * num2;
            printf("the product is: %d", mul);
            break;
        case '/':
            if(num2 == 0){
                printf("division by zero is not allowed");
            } else {
                float div = (float)num1 / num2;
                printf("the quotient is: %.2f", div);
            }
            break;
        default:
            printf("invalid operation, select from above operations only");

    }
    return 0;
}