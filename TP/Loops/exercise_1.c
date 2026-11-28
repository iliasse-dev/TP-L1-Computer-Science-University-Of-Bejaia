#include <stdio.h>

int main(){
    int N,i,max,min,x;
    do{
        printf("Enter number of values in a Set: ");
        scanf("%d",&N);
    }while(N<=0);
    printf("Enter the number 1: ");
    scanf("%d",&x);
    max=x;
    min=x;
    for (i=2;i<=N;i++){
        printf("Enter the number %d: ",i);
        scanf("%d",&x);
        if(x>max){
            max=x;
        }
        if(x<min){
            min=x;
        }
    }
    printf("Maximum value: %d\n", max);
    printf("Minimum value: %d\n", min);
    return 0;
}