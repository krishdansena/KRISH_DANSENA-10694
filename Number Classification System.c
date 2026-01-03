#include <stdio.h>

int main() {
    int n, i, isPrime = 1;

    
    printf("Enter a number: ");
    scanf("%d", &n);

    
    if (n > 0)
        printf("The number is positive.\n");
    if (n < 0)
        printf("The number is negative.\n");
    if (n == 0)
        printf("The number is zero.\n");

    if (n % 2 == 0)
        printf("The number is even.\n");
    else
        printf("The number is odd.\n");


    if (n <= 1) {
        isPrime = 0;
    }
    else {
        for (i = 2; i <= n - 1; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("The number is prime.\n");
    else
        printf("The number is not prime.\n");

    return 0;
}
