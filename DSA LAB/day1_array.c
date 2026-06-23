#include<stdio.h>

int grestes(int *a,int *b){
    if(*a > *b){
        printf("%d is greater than %d\n", *a, *b);
    } else {
        printf("%d is greater than %d\n", *b, *a);
    }
    
}
int main(){
    int a;
    int b;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    grestes(&a, &b);
    return 0;
}
