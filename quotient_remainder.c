#include<stdio.h>
int main(){
    int dividend,divisor,quotient,remainder;
    printf("Enter dividend : ");
    scanf("%d",&dividend);
    printf("enter divisor: ");
    scanf("%d", &divisor);

    quotient=dividend / divisor;
    remainder=dividend%divisor;

    printf("\nquotient : %d",quotient);
    printf("\n remainder : %d",remainder);
    return 0;
}
