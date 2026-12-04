#include<stdio.h>
int main(){
    char name[50];
    printf("enter product name: ");
    scanf("%s",name);
    int originalprice;
    printf("enter original price: ");
    scanf("%d",&originalprice);
    float percentage;
    printf("enter discount percentage: ");
    scanf("%f",&percentage);
    int discountamount = originalprice*percentage/100;
    printf("discount amount is: %d\n",discountamount);
    float finalprice = originalprice - discountamount;
    printf("you final price: %f",finalprice);
    return 0;
}
