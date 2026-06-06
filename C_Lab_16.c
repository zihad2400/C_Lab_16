// Roll: 5103
// Name: MD MY ZIHAD
// Lab No: 16
// Experiment Name: Transpose a Matrix

#include <stdio.h> // Input ও Output function ব্যবহারের জন্য

int main()
{
    // matrix = মূল Matrix
    // transpose = Transpose Matrix সংরক্ষণের জন্য
    int matrix[10][10], transpose[10][10];

    // r = row সংখ্যা
    // c = column সংখ্যা
    // i, j = loop variable
    int r, c, i, j;

    // Row এবং Column সংখ্যা input নেওয়া
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    // Matrix এর element input নেওয়া
    printf("Enter matrix elements:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Matrix কে Transpose করা হচ্ছে
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            // Row কে Column এবং Column কে Row বানানো হচ্ছে
            transpose[j][i] = matrix[i][j];
        }
    }

    // Transpose Matrix print করা হচ্ছে
    printf("\nTranspose Matrix:\n");

    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%d ", transpose[i][j]);
        }

        printf("\n");
    }

    // Program সফলভাবে শেষ হয়েছে
    return 0;
}