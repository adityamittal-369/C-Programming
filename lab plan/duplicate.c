#include <stdio.h>
int main()
{
    int n,i,j,found=0;

    printf("Enter size: ");
    scanf("%d",&n);

    int a[n];

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Duplicate Elements: ");

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]==a[j])
            {
                int k;

                for(k=0;k<i;k++)
                {
                    if(a[k]==a[i])
                        break;
                }

                if(k==i)
                {
                    printf("%d ",a[i]);
                    found=1;
                }

                break;
            }
        }
    }

    if(!found)
        printf("No Duplicates");

    return 0;
}