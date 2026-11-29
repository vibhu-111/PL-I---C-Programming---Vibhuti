/*
Program(38)-> 

Write a program to declare a pointer, initialize it with the address of an integer variable, and
display the value and address of the variable using both the variableand the pointer.

Solution : Pointer
*/

#include<stdio.h>


int main()
{
    int num = 100;
    int *ptr;


    ptr = &num;




    printf("Using Normal Variable:\n");
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void*)&num);





    printf("\nUsing Pointer:\n");
    printf("Value of num (via pointer): %d\n", *ptr);
    printf("Address of num (via pointer): %p\n", (void *)ptr);



    return 0;
}