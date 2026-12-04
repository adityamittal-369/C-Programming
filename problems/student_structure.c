#include <stdio.h>
struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student s[5];
    int n,i;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter roll, name and marks:\n");

        scanf("%d%s%f",&s[i].roll,s[i].name,&s[i].marks);
    }

    printf("\nStudent Details:\n");

    for(i=0;i<n;i++)
    {
        printf("\nRoll = %d",s[i].roll);
        printf("\nName = %s",s[i].name);
        printf("\nMarks = %.2f\n",s[i].marks);
    }

    return 0;
}