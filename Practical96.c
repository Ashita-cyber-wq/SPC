/*A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

Input Format

First line contains two integers a and b.
Output Format

Print the prime numbers separated by space.
Sample Input:

2 10
Sample Output:

2 3 5 7
  */

/*
void printPrimes(int a, int b) {
    int found = 0;

    for (int num = a; num <= b; num++) {
        if (num <= 1) {
            continue;
        }

        int isPrime = 1;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", num);
            found = 1;
        }
    }

    if (!found) {
        printf("-1");
    }
}*/
