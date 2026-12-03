/* Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.*/
/*#include <stdio.h>

int factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    printf("%d\n", factorial(5));
    printf("%d\n", isPrime(7));

    int x = 10, y = 20;
    swap(&x, &y);
    printf("%d %d\n", x, y);

    return 0;
}*/
