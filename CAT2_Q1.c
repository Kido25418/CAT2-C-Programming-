/*
Name: Winnie Wanjiku Karumbo
Reg No: CT101/G/26512/25
Date: 6th November 2025

Description:
This program defines, initializes, and prints a 2D array in C using nested loops.
*/

#include <stdio.h>

int main() {
    // Declare and initialize a 2D array
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    // Print array elements using nested for loops
    printf("Elements of the array are:\n");

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", scores[i][j]);
        }
        printf("\n");
    }

    return 0;
}
