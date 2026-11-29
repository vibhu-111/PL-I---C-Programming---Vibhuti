/*
Program(42)-> Write a program to count the number of lines in a text file.


Solution : File Handling
*/




#include <stdio.h>



int main()

{
    FILE *fp;
    char ch;
    int count = 0;



    // Open the file for reading
    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    
    {
        if (ch == '\n') 
        {
            count++;
        }
    }


    fclose(fp);


    printf("Total number of lines in the file: %d\n", count);


    return 0;







    
}