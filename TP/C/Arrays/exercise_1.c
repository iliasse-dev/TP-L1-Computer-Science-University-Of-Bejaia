#include <stdio.h>
#include <string.h>

int main(){
    int array[12];

    // Input the values of the array
    for(int i=1; i<=12; i++){
        printf("Give the number %d : ", i);
        scanf("%d", &array[i]);
    }

    // Print the values of the array
    printf("The Vector is : ");
    for(int i=1; i<=12; i++){
        printf("%d ", array[i]);
    }

    //Display the sum and the average of the elemennts of the vector
    int sum = 0;
    for(int i=1; i<=12; i++){
        sum += array[i];
    }
    float average = (float)sum / 12;
    printf("\nThe sum is : %d", sum);
    printf("\nThe average is : %.2f", average);

    //Finding the max and min values of the vector and their positions
    int max = array[1], min = array[1], max_pos = 1, min_pos = 1;
    for(int i=1; i<=12; i++){
        if(array[i] > max){
            max = array[i];
            max_pos = i;
        }
        if(array[i] < min){
            min = array[i];
            min_pos = i;
        }
    }
    printf("\nThe maximum value is : %d at position %d", max, max_pos);
    printf("\nThe minimum value is : %d at position %d", min, min_pos);

    //Reading a value n and searching for it in the vector and displaying its position if it exists
    int n, found = 0, pos;
    printf("\nGive a value to search for : ");
    scanf("%d", &n);
    for(int i=1; i<=12; i++){
        if(array[i] == n){
            found = 1;
            pos = i;
            break;
        }
    }
    if(found){
        printf("The value %d exists in the vector at position %d", n, pos);
    }
    else{
        printf("The value %d does not exist in the vector", n);
    }
    return 0;
}