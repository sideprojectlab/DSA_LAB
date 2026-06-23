#include<stdio.h>
#define MAX_DEGREE 2 // Define the maximum degree of the polynomial
#include<stdlib.h>

typedef struct {
    int coeff[MAX_DEGREE + 1]; // Coefficients of the polynomial
    int degree;
}polynomila;

void initilizecoeff(polynomila *p){
    p->degree=0;
    for(int i=0 ; i<MAX_DEGREE;i++){
        p->coeff[i]=0;
    }
}
 void SetCoeff(polynomila *p,int power,int coefficient){
    if( power >= 0 && power <= MAX_DEGREE){
        p->coeff[power]=coefficient ;
    }
    if(power >  p->degree && coefficient != 0){
        p->degree = power; 
    }
    if(coefficient ==0 && power == p->degree){
        while(p->degree > 0 && p->coeff[p->degree] == 0){
            p->degree--;
        }
    }
 }
 
 void displayPolynomial(polynomila *p){
    if(p->degree < 0){
        printf("Polynomial is empty.\n");
        return;
    }
    for(int i = p->degree; i >= 0; i--){
        if(p->coeff[i] != 0){
            if(i == 0){
                printf("%d", p->coeff[i]);
            } else if(i == 1){
                printf("%dx + ", p->coeff[i]);
            } else {
                printf("%dx^%d + ", p->coeff[i], i);
            }
        }
    }
    printf("\n");}

int main(){
    polynomila p;
    initilizecoeff(&p);
    
    SetCoeff(&p, 0, 4); 
    SetCoeff(&p, 1, 2); 
    SetCoeff(&p, 2, 3); 

    
    printf("Polynomial: ");
    displayPolynomial(&p);
    
    return 0;
}


