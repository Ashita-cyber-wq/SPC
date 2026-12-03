/*
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.*/

/*
#include <stdio.h>

int main() {
    int marks[5] = {85, 90, 78, 92, 88};
    int sum = 0, high = marks[0], low = marks[0];

    for (int i = 0; i < 5; i++) {
        sum += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }

    printf("Total: %d\n", sum);
    printf("Average: %.2f\n", (float)sum/5);
    printf("High: %d, Low: %d\n", high, low);

    int A[2][2] = {{1,2}, {3,4}};
    int B[2][2] = {{5,6}, {7,8}};
    int C[2][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}*/
