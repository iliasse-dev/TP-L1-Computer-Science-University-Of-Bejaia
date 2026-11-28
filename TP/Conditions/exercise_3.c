#include <stdio.h>
#include <string.h>

int main(){
    float base_price,total_price;
    char first_name[20],last_name[20],flight_class[20];
    printf("Enter your first name: ");
    scanf("%s", first_name);
    printf("Enter your last name: ");
    scanf("%s", last_name);
    printf("Enter the base price: ");
    scanf("%f", &base_price);
    printf("Enter the flight class (economy, business, first): ");
    scanf("%s", flight_class);
    if (strcmp(flight_class, "economy") == 0) {
        total_price = base_price;
    }
    else if (strcmp(flight_class, "business") == 0) {
        total_price = base_price * 1.25;
    }
    else if (strcmp(flight_class, "first") == 0) {
        total_price = base_price * 1.5;
    }
    else{
        printf("Invalid flight class entered.");
        return 1;
    }
    printf("- Full Name: %s %s\n", first_name, last_name);
    printf("- Flight Class: %s\n", flight_class);
    printf("- Total Price: %.2f\n", total_price);
    return 0;
}