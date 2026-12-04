#include<stdio.h>
int main(){
    char name[50];
    printf("enter employ name: ");
    scanf("%s",name);
    int salary;
    printf("enter employ salary: ");
    scanf("%d",&salary);
    int hra;
    printf("enter employ house rent allownace: ");
    scanf("%d",&hra);
    int da;
    printf("enter employ dearness allownace: ");
    scanf("%d",&da);
    int grosssalary = salary+hra+da;
    printf("employ gross salary: %d", grosssalary);
      return 0;


}
