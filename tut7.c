#include <stdio.h>

int main() {
    float weight, height, bmi;

    // 1. User Input
    printf("Enter weight in kg (e.g., 68.5): ");
    scanf("%f", &weight);

    printf("Enter height in meters (e.g., 1.75): ");
    scanf("%f", &height);

    // 2. Input Validation
    if (weight <= 0 || height <= 0) {
        printf("\nError: Weight and height must be positive numbers.\n");
        return 1;
    }

    // 3. BMI Calculation: BMI = weight / (height * height)
    bmi = weight / (height * height);

    // 4. Output the calculated BMI value
    printf("\n-----------------------------\n");
    printf("Your BMI is: %.2f\n", bmi);
    printf("Category: ");

    // 5. BMI Category Evaluation (WHO Standards)
    if (bmi < 18.5) {
        printf("Underweight\n");
    } else if (bmi >= 18.5 && bmi < 25.0) {
        printf("Healthy Weight (Normal)\n");
    } else if (bmi >= 25.0 && bmi < 30.0) {
        printf("Overweight\n");
    } else {
        printf("Obesity\n");
    }
    printf("-----------------------------\n");

    return 0;
}
