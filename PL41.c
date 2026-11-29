/*
Program(41)-> Write a program to create a file, store the detaails of a student (Name, Roll No, and Marks)
and display the stored data.


Solution : File Handling
*/




#include <stdio.h>



int main()

{
    FILE *fp;
    char name[50];
    int rollNo;
    float marks;

    // Create and open the file for writing
    fp = fopen("student.txt", "w");


    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    // Accept student details from user
    printf("Enter Student Name: ");
    scanf("%s", name);
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);
    printf("Enter Marks: ");
    scanf("%f", &marks);

    // Write student details to the file
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Roll Number: %d\n", rollNo);
    fprintf(fp, "Marks: %.2f\n", marks);

    // Close the file after writing
    fclose(fp);

    printf("\nStudent details stored successfully!\n");

    // Open the file for reading
    fp = fopen("student.txt", "r");




    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    // Display the stored data
    printf("\n------Student Details-----\n");
    int roll_no;
    while ((roll_no = fgetc(fp)) != EOF)
    {
        printf("%c", roll_no);
    }

    // Close the file after reading
    fclose(fp);

    return 0;
}