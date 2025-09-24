#include <stdio.h>

int main(){

    float result;
    float num1;
    float num2;
    char operator;

    printf("Enter your first number: ");
    scanf("%f",&num1);
    printf("Choose an operator (+,-,x,/): ");
    scanf(" %c",&operator);
    printf("Enter your second number: ");
    scanf("%f",&num2);
    

    switch (operator)
    {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case 'x':
        result = num1 * num2;
        break;
    case '/':
        result = num1/num2;
        break;
    
    default:
        break;
    }

    printf("%.2f",result);


    return 0;
}