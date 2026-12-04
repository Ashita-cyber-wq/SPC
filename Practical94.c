/*write a function that accepts four integers and returns the largest one.*/
include <stdio.h>

int max_of_four(int a, int b, int c, int d) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

int main() {
    int a = 3, b = 4, c = 6, d = 5;
    int ans = max_of_four(a, b, c, d);
    printf("Maximum number is: %d\n", ans);
    return 0;
}
