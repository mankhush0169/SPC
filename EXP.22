Program (a): Store Marks, Calculate Total, Average, Highest and Lowest Marks

#include <stdio.h>
int main() {
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;

    // Input marks
    for (i = 0; i < 5; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];
    for (i = 0; i < 5; i++) {
        total = total + marks[i];

        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }
  average = total / 5.0;

    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    return 0;
}



Program (b): Matrix Addition Using 2D Array.

#include <stdio.h>
int main() {
    int a[2][2], b[2][2], sum[2][2];
    int i, j;

  printf("Enter elements of first matrix:\n");

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of two matrices:\n");
 for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}



