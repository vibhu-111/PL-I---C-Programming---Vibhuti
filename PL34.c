/*
Program(34) ->
Write a program to define a union containing an integer, a float, and a character, and demonstrate how memory is 
shared among its members.
*/


#include<stdio.h>
union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    union Data data;      // Declare a union variable
    
    //Dispaly the total memory allocated to the union 
    printf("Size of Union : %lu\n", sizeof(data));

    //Display the memory size of each member
    printf("\nMemory size of each member:\n");
    printf("Size of int : %lu\n", sizeof(data.i));     // Display size of integer
    printf("Size of float : %lu\n", sizeof(data.f));   // Display size of float
    printf("Size of char : %lu\n", sizeof(data.ch));    // Display size of character


    // Display the memory address of each member
    printf("\nMemory Address of Each Member:\n");
    printf("Address of Integer : %p\n" ,(void *)&data.i);         // Display integer address
    printf("Address of Float : %p\n" ,(void *)&data.f);           // Display float address
    printf("Address of Character : %p\n" ,(void *)&data.ch);      // Display character address



    // Assign a value to the integer member
    data.i = 100;                                    // Store 100 in integer member
    printf("\nInteger Value: %d\n", data.i);         // Display integer value


    // Assign a value to the integer member
    data.f = 25.5;                                    // Store 25.5 in float member
    printf("Float Value: %.2f\n", data.f);           // Display float value

    // Assign a value to the character member
    data.ch = 'A';                                    // Store 'A' in character member
    printf("Character Value: %c\n", data.ch);         // Display character value

    return 0;                                         // Terminate the program
}