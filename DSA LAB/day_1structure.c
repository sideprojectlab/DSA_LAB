#include<stdio.h>
#include<stdlib.h>

struct Employeeinfo {
    int Emp_id;
    char name[50];
    char designation[50];
    int basic_salary;
    float hra;
    float da;
};

void structuredetails(struct Employeeinfo *S, int n) {
    for(int i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i+1);
        printf("Enter Employee ID: ");
        scanf("%d", &S[i].Emp_id);
        printf("Enter Name: ");
        scanf("%s", S[i].name);
        printf("Enter Designation: ");
        scanf("%s", S[i].designation);
        printf("Enter Basic Salary: ");
        scanf("%d", &S[i].basic_salary);
        S[i].hra = S[i].basic_salary * 0.2;
        S[i].da = S[i].basic_salary * 0.1;
    }
}

void displayEmployees(struct Employeeinfo *S, int n) {
    for(int i = 0; i < n; i++) {
        printf("\nEmployee %d Details:\n", i+1);
        printf("Employee ID: %d\n", S[i].Emp_id);
        printf("Name: %s\n", S[i].name);
        printf("Designation: %s\n", S[i].designation);
        printf("Basic Salary: %d\n", S[i].basic_salary);
        float gross_salary = S[i].basic_salary + S[i].hra + S[i].da;
        printf("Gross Salary: %.2f\n", gross_salary);
    }
}

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    
    struct Employeeinfo *S = (struct Employeeinfo *)malloc(n * sizeof(struct Employeeinfo));
    if (S == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    structuredetails(S, n);
    displayEmployees(S, n);
    
    free(S);
    return 0;
}
