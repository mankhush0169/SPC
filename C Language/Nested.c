#include <stdio.h>

int main() {
    int problems_solved, completion_time, penalties;

    // Reading inputs
    printf("Problems solved: ");
    scanf("%d", &problems_solved);

    printf("Completion time: ");
    scanf("%d", &completion_time);

    printf("Penalties: ");
    scanf("%d", &penalties);

    // Step 1: Input Validation
    if (problems_solved < 0 || problems_solved > 5 || completion_time <= 0 || penalties < 0) {
        printf("Invalid input\n");
    } 
    else {
        // Step 2: Main Logic using Nested If
        if (problems_solved == 5) {
            if (completion_time <= 90 && penalties == 0) {
                printf("Direct finalist\n");
            } else {
                printf("Qualified\n");
            }
        } 
        else if (problems_solved == 4) {
            if (completion_time <= 120 && penalties <= 2) {
                printf("Qualified\n");
            } else {
                printf("Waitlisted\n");
            }
        } 
        else if (problems_solved == 3) {
            if (penalties == 0) {
                printf("Waitlisted\n");
            } else {
                printf("Not qualified\n");
            }
        } 
        else { // problems_solved is 0, 1, or 2
            printf("Not qualified\n");
        }
    }

    return 0;
}