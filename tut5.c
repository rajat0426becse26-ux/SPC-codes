#include <stdio.h>

int main() {
    // 1. Conditional statements (Odd / Even)
    int num; 
    printf("\nEnter the number: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("Even\n"); 
    } else {
        printf("Odd\n"); 
    }

    // 2. Voting eligibility
    int age;
    printf("\nEnter the age: ");
    scanf("%d", &age);

    if (age < 0 || age > 100) {
        printf("Enter a valid age\n");
    } else if (age < 18) {
        printf("Not eligible\n");
    } else {
        printf("Eligible\n");
    }

    // 3. Check number is positive, negative, or zero
    int numb;
    printf("\nEnter the number: ");
    scanf("%d", &numb);

    if (numb > 0) {
        printf("Number is positive\n");
    } else if (numb < 0) {
        printf("Number is negative\n");
    } else {
        printf("Number is 0\n");
    }

    // 4. Find the largest number between two
    int g, h;
    printf("\nEnter two numbers: ");
    scanf("%d %d", &g, &h);

    if (g > h) {
        printf("g is greater\n");
    } else if (h > g) {
        printf("h is greater\n");
    } else {
        printf("Both numbers are equal\n");
    }

    // 5. Find the largest number among three
    int i, j, k;
    printf("\nEnter three numbers: ");
    scanf("%d %d %d", &i, &j, &k);

    if (i >= j && i >= k) {
        printf("i is largest\n");
    } else if (j >= i && j >= k) {
        printf("j is largest\n");
    } else {
        printf("k is largest\n");
    }

    // 6. Grades evaluation
    int l;
    printf("\nEnter the marks (0-100): ");
    scanf("%d", &l);

    if (l < 0 || l > 100) {
        printf("Invalid marks\n");
    } else if (l >= 90) {
        printf("A\n");
    } else if (l >= 80) {
        printf("B\n");
    } else if (l >= 70) {
        printf("C\n");
    } else if (l >= 60) {
        printf("D\n");
    } else if (l >= 50) {
        printf("E\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}
