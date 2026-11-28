#include <stdio.h>

int main(){
    int a,b;
    printf("Enter the number 1: ");
    scanf("%d", &a);
    printf("Enter the number 2: ");
    scanf("%d", &b);
    if (a>0 && b>0){
        printf("The Product of the two numbers is positive");
    }
    else if (a<0 && b<0){
        printf("The Product of the two numbers is positive");
    }
    else if (a==0 || b==0){
        printf("The Product of the two numbers is zero");
    }
    else{
        printf("The Product of the two numbers is negative");
    }
    return 0;
}