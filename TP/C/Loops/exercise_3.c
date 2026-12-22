#include <stdio.h>

int main() {
    int N, i, prime;

    printf("Give the number N : ");
    scanf("%d", &N);

    prime = 1;

    if (N < 2) {
        prime = 0;
    }
    else {
        for (i = 2; i < N; i++) {
            if (N % i == 0) {
                prime = 0;
                break;
            }
        }
    }

    if (prime == 1) {
        printf("%d is a prime number", N);
    }
    else {
        printf("%d is not a prime number", N);
    }

    return 0;
}
