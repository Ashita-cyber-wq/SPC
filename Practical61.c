/*Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.

Input Format:

<number 1> <operator> <number 2>
Output Format

Print the output of the expression given up to 2 decimal points.
Sample Input

10 + 20
Sample Output

30.00
*/

/*
#include <stdio.h>

int main() {
    double num1, num2, result;
    char op;

    if (scanf("%lf %c %lf", &num1, &op, &num2) == 3) {
        switch (op) {
            case '+':
                result = num1 + num2;
                printf("%.2lf\n", result);
                break;
            case '-':
                result = num1 - num2;
                printf("%.2lf\n", result);
                break;
            case '*':
                result = num1 * num2;
                printf("%.2lf\n", result);
                break;
            case '/':
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("%.2lf\n", result);
                } else {
                    printf("Error: Division by zero\n");
                }
                break;
            default:
                printf("Invalid operator\n");
                break;
        }
    }

    return 0;
}*/
