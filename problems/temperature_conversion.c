#include<stdio.h>
int main(){
    float celsius;
    printf("enter temp in c :");
    scanf("%f", &celsius);
    float fahrenheit = celsius*(9.0/5.0)+32;
    printf("temp in F : %f" , fahrenheit);

}
