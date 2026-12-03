/*#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) == 1) {
        int d1 = n % 10;          // last digit (e.g., 4 from 1234)
        int d2 = (n / 10) % 10;    // third digit (e.g., 3)
        int d3 = (n / 100) % 10;   // second digit (e.g., 2)
        int d4 = (n / 1000) % 10;  // first digit (e.g., 1)

        int reversed = d1 * 1000 + d2 * 100 + d3 * 10 + d4;
        printf("%d\n", reversed);
    }

    return 0;
}*/

/*#include <stdio.h>

int main() {
    int total_days;

    if (scanf("%d", &total_days) == 1) {
        int years = total_days / 365;
        int remaining_days = total_days % 365;
        int weeks = remaining_days / 7;
        int days = remaining_days % 7;

        printf("%d %d %d\n", years, weeks, days);
    }

    return 0;
}*/
