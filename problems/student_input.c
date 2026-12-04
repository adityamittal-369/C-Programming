#include <stdio.h>
int main()
{
    char name[50];
    int age;
    float m1,m2,m3;

    printf("Enter name: ");
    scanf("%49s",name);

    printf("Enter age: ");
    scanf("%d",&age);

    printf("Enter marks of three subjects: ");
    scanf("%f%f%f",&m1,&m2,&m3);

    printf("\nStudent Details\n");
    printf("Name: %s\n",name);
    printf("Age: %d\n",age);
    printf("Total Marks: %.2f\n",m1+m2+m3);

    return 0;
}