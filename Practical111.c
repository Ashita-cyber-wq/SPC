/*Write a program to print the following patterns: (a) Right triangle (b) Pyramid*/

#include <stdio.h>

int main() {
    int rows = 5;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) printf(" ");
        for (int j = 1; j <= (2*i)-1; j++) printf("*");
        printf("\n");
    }

    return 0;
}
