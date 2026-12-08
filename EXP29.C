#include <stdio.h>


struct Employee {
    int id;
    char name[50];
    float salary;
};


struct EmployeeData {
    struct Employee emp[5];
};

int main() {
    // Array of structures
    struct Employee e[5];


    struct EmployeeData data;

    int i;


    printf("Enter details of 5 employees:\n");

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);


        data.emp[i] = e[i];
    }


    printf("\n--- Employee Information ---\n");

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", data.emp[i].id);
        printf("Name: %s\n", data.emp[i].name);
        printf("Salary: %.2f\n", data.emp[i].salary);
    }

    return 0;
}
