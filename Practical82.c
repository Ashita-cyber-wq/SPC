/*Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output

For each input case, add one to each digit of n, and print the new number.
Sample Input

3
1239
9999
19
Sample Output

2350
11110
30
  */

/*#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }

    while (N > 0) {
        int n;
        scanf("%d", &n);

        int result = 0;
        long long place = 1;

        while (n > 0) {
            int digit = n % 10;
            int updated = digit + 1;

            if (updated == 10) {
               
                result = updated * (int)place + result;
                place *= 100;
            } else {
                result = updated * (int)place + result;
                place *= 10;
            }

            n /= 10;
        }

        printf("%d\n", result);
        N--;
    }

    return 0;
}*/
