/*
Name: Winnie Wanjiku Karumbo
Reg No: CT101/G/26512/25
Date: 6th November 2025

Description:
This program reads a list of integers from a file, processes them to find
the sum and average, and writes the results to another file using functions.
It also displays the contents of both files with proper error handling.
*/

#include <stdio.h>
#include <stdlib.h>

// Function declarations
void writeInputFile();
void processFile();
void displayFiles();

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}

// 1. Function to prompt user for 10 integers and store them in "input.txt"
void writeInputFile() {
    FILE *fptr;
    int num, i;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing!\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
    printf("Data successfully written to input.txt\n\n");
}

// 2. Function to read integers, calculate sum and average, and write to "output.txt"
void processFile() {
    FILE *fptrIn, *fptrOut;
    int num, sum = 0, count = 0;
    float average;

    fptrIn = fopen("input.txt", "r");
    if (fptrIn == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }

    while (fscanf(fptrIn, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fptrIn);

    if (count == 0) {
        printf("No data found in input.txt!\n");
        exit(1);
    }

    average = (float)sum / count;

    fptrOut = fopen("output.txt", "w");
    if (fptrOut == NULL) {
        printf("Error opening output.txt for writing!\n");
        exit(1);
    }

    fprintf(fptrOut, "Sum = %d\nAverage = %.2f\n", sum, average);
    fclose(fptrOut);

    printf("Results successfully written to output.txt\n\n");
}

// 3. Function to display contents of both files
void displayFiles() {
    FILE *fptr;
    char ch;

    printf("Contents of input.txt:\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);

    printf("\nContents of output.txt:\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);
}
