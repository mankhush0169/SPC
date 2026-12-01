#include <stdio.h>

int add(int a, int b) { 
    return a + b;
 }
int subtract(int a, int b) { 
    return a - b; 
}
int multiply(int a, int b) { 
    return a * b;
 }
int divide(int a, int b) { 
    return a / b;
 }
int modulus(int a, int b) {
     return a % b;
     }

int main(void) {
	int choice;
	int a , b;

	printf("1. Addition\n 2. Subtraction\n 3. Multiplication\n 4. Division\n 5. Modulus\n");
	printf("Choose an operation: ");
	scanf("%d", &choice);

	printf("Enter two numbers: ");
	scanf("%f %f", &a, &b);

	switch (choice) {
		case 1:
			printf("Result: %.2f\n", add(a, b));
			break;
		case 2:
			printf("Result: %.2f\n", subtract(a, b));
			break;
		case 3:
			printf("Result: %.2f\n", multiply(a, b));
			break;
		case 4:
			if (b == 0) {
				printf("Error: cannot divide by zero.\n");
			} else {
				printf("Result: %.2f\n", divide(a, b));
			}
			break;
		case 5:
			if ((int)b == 0) {
				printf("Error: cannot use modulus by zero.\n");
			} else {
				printf("Result: %d\n", modulus((int)a, (int)b));
			}
			break;
		default:
			printf("Invalid choice.\n");
	}

	return 0;
}

