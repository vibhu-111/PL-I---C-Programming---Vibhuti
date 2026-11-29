/*
Program(40)-> 

Write a program to exchange the values of two variables using call by reference.

Solution : Call by reference
*/


#include<stdio.h>

void fun_swap(int *a, int *b) {
    int temp;



    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("Before swapping: num1 = %d, num2 = %d\n", num1, num2);
    fun_swap(&num1, &num2);
    printf("After swapping: num1 = %d, num2 = %d\n", num1, num2);
    return 0;

    
}