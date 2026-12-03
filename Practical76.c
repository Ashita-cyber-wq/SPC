/*Write a program to find the sum of all the digits of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 0<=n<=9999.
Output

For each input case, calculate and print sum of its digits.
Sample Input

4
1234
456
12
1
Sample Output

10
15
3
1
*/

/*
#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }

    while (N > 0) {
        int n;
        scanf("%d", &n);

        int sum = 0;
        int temp = n;

        while (temp > 0) {
            sum += temp % 10; 
            temp /= 10;       
        }

        
        printf("%d\n", sum);
        N--;
    }

    return 0;
}*/
