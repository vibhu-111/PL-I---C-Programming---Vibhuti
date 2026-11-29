/*
Program(39)-> 

Write a program to declare a pointer and display the values stored in variable, pointer, and double pointer.

Solution : Double Pointer
*/



#include<stdio.h>

int main()
{
    int num = 100;

    int *ptr;

    int **dptr;

    ptr = &num;

    dptr = &ptr;

    printf("Using Normal Variable:\n");
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void *)&num);

    printf("\nUsing Single Pointer:\n");
    printf("Value of num : %d\n", *ptr);
    printf("Address of num : %p\n", (void *)ptr);

    printf("\nUsing Double Pointer:\n");
    printf("Value of num : %d\n", **dptr);
    printf("Address of num : %p\n", (void *)ptr);
    printf("Address of ptr : %p\n", (void *)dptr);

    return 0;



    
}