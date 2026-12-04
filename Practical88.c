/*
Complete the below functions which will receive 2 integers and return maximum and minimum of them respectively

Note: Complete the given functions only, rest of the code is already written by the compiler for you.

Input Format

First line contains two integers.
Output Format

Print the maximum and minimum separated by space.
Sample Input

10 20
Sample Output

20 10
  */
#include<iostream>
int main(){

int max(float n1, int n2) {
    if (n1 > (float)n2) {
        return (int)n1;
    }
    return n2;
}

int min(float n1, int n2) {
    if (n1 < (float)n2) {
        return (int)n1;
    }
    return n2;
}
