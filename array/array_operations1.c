#include <stdio.h>
int main()
{
    int n,i,total=0,max,min;
    float avg;

    printf("Enter number of subjects: ");
    scanf("%d",&n);

    int a[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        total+=a[i];
    }

    max=min=a[0];

    for(i=1;i<n;i++)
    {
        if(a[i]>max)
            max=a[i];

        if(a[i]<min)
            min=a[i];
    }

    avg=(float)total/n;

    printf("Total = %d\n",total);
    printf("Average = %.2f\n",avg);
    printf("Highest = %d\n",max);
    printf("Lowest = %d\n",min);

    return 0;
}