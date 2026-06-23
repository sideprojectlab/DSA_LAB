#include<stdio.h>

struct ComplexNo {
    int real;
    int imaginary;
};

struct ComplexNo addComplex(struct ComplexNo *s1, struct ComplexNo *s2) {
    struct ComplexNo result;
    result.real = s1->real + s2->real;
    result.imaginary = s1->imaginary + s2->imaginary;
    return result;
}

struct ComplexNo multiplyComplex(struct ComplexNo *s1, struct ComplexNo *s2) {
    struct ComplexNo result;
    result.real = (s1->real * s2->real) - (s1->imaginary * s2->imaginary);
    result.imaginary = (s1->real * s2->imaginary) + (s1->imaginary * s2->real);
    return result;
}

int main() {
    struct ComplexNo num1, num2, result;

    printf("MENU\n");
    printf("1. Sum of Complex Numbers\n");
    printf("2. Multiplication of Complex Numbers\n");
    printf("Enter your choice: ");
    int choice;
    scanf("%d", &choice);

    printf("\nEnter first complex number:\n");
    printf("Enter real part: ");
    scanf("%d", &num1.real);
    printf("Enter imaginary part: ");
    scanf("%d", &num1.imaginary);

    printf("\nEnter second complex number:\n");
    printf("Enter real part: ");
    scanf("%d", &num2.real);
    printf("Enter imaginary part: ");
    scanf("%d", &num2.imaginary);

    switch(choice) {
        case 1:
            result = addComplex(&num1, &num2);
            printf("Sum = %d + %di\n", result.real, result.imaginary);
            break;
        case 2:
            result = multiplyComplex(&num1, &num2);
            printf("Product = %d + %di\n", result.real, result.imaginary);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}