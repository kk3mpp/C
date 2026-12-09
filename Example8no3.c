#include <stdio.h>
#include <stdlib.h>

unsigned long factorial(int n);

int main(void) {
    int n;
    unsigned long a;
    printf("Enter N: ");
    scanf("%d", &n);
    a = factorial(n);
    printf("\nFactorial of %d: %lu", n, a);
    return 0;
}

unsigned long factorial(int n) {
    if (n != 1) {
        n = n * factorial(n - 1);
    }
    return n;
}