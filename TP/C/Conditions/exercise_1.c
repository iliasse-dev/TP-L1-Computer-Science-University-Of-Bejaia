#include <stdio.h>

int main(){
    float a,b;
    char op;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);
    switch(op){
        case '+':
            printf("%.2f + %.2f = %.2f", a, b, a+b);
            break;
        case '-':
            printf("%.2f - %.2f = %.2f", a, b, a-b);
            break;
        case '*':
            printf("%.2f * %.2f = %.2f", a, b, a*b);
            break;
        case '/':
            if(b != 0){
                printf("%.2f / %.2f = %.2f", a, b, a/b);
            } else {
                printf("Error: Division by zero");
            }
            break;
        default:
            printf("Error: Invalid operator");
    }
    return 0;
}