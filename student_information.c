#include<stdio.h>
int main(){
    char studentname[50];
    printf("enter studentname : ");
    scanf("%49s",studentname);
    printf("studentname: %s\n", studentname);
    int age;
    printf("enter age : ");
    scanf("%d",&age);
    printf("age: %d\n", age);
    float percentage;
    printf("enter percentage : ");
    scanf("%f",&percentage);
    printf("percentage: %.2f", percentage);

    return 0;
}
