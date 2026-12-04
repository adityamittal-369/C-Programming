#include<stdio.h>
int main(){
    char name[50];
    printf("enter student name: ");
    scanf("%s",name);
    int rollnumber;
    printf("enter student roll number: ");
    scanf("%d",&rollnumber);
    int age;
    printf("enter student age: ");
    scanf("%d",&age);
    char course[50];
    printf("enter student course: ");
    scanf("%s",course);
    char registrationsummary[500];
    printf("student registration summary: %s\n,%d\n,%d\n,%s\n,%s",name,rollnumber,age,course,registrationsummary);
    return 0;
}
