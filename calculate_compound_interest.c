#include <stdio.h>
int main()
{
    float p,r,t,ci;
    scanf("%f %f %f",&p,&r,&t);
    ci = p*pow(1+(float)r/100,t);
    printf("%.1f",ci);
    return 0;
}
