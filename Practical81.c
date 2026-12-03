/*Write a program to generate and print all the primes in the first n positive integers. 

Input

Each test case will contains a single integer n where n >=2.
Output

For each input case, generate and print all the primes in the first n positive integers.
Sample Input

10
Sample Output

2
3
5
7
*/

/*#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        for (int num = 2; num <= n; num++) {
            int isPrime = 1;

            for (int div = 2; div * div <= num; div++) {
                if (num % div == 0) {
                    isPrime = 0;
                    break;
                }
            }

            if (isPrime) {
                printf("%d\n", num);
            }
        }
    }

    return 0;
}*/
