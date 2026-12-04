#include <stdio.h>
struct employee
{
    int id;
    char name[50];
    float salary;
    int marks[3];
};

int main()
{
    struct employee e[5];
    int i,j;

    for(i=0;i<5;i++)
    {
        printf("Enter employee ID, name and salary:\n");
        scanf("%d%s%f",&e[i].id,e[i].name,&e[i].salary);

        printf("Enter three performance scores:\n");

        for(j=0;j<3;j++)
        {
            scanf("%d",&e[i].marks[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(i=0;i<5;i++)
    {
        printf("\nID = %d",e[i].id);
        printf("\nName = %s",e[i].name);
        printf("\nSalary = %.2f",e[i].salary);

        printf("\nScores: ");

        for(j=0;j<3;j++)
            printf("%d ",e[i].marks[j]);

        printf("\n");
    }

    return 0;
}