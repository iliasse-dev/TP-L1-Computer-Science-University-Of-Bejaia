#include <stdio.h>

int main() {
    int a, b, q, r;

    printf("Enter a : ");
    scanf("%d", &a);

    printf("Enter b : ");
    scanf("%d", &b);

    if (a < 0 || b <= 0) {
        printf("Invalid values !");
    }
    else {
        q = 0;
        r = a;

        while (r >= b) {
            r = r - b;
            q = q + 1;
        }

        printf("Quotient = %d\n", q);
        printf("Remainder = %d\n", r);
    }

    return 0;
}
