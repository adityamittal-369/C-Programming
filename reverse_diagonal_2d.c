#include <stdio.h>
int main()
{
    int r,c,i,j,temp,k;
    int r1,c1,r2,c2;
   scanf("%d %d",&r,&c);
    int first[r][c];
     // Input matrix
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&first[i][j]);
        }
    }
     // Original matrix
    printf("\nOriginal Matrix:\n");
     for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
     int total = r*c;
    // Reverse matrix
    for(k=0;k<total/2;k++)
    {
        r1 = k/c;
        c1 = k%c;
       r2 = (total-1-k)/c;
        c2 = (total-1-k)%c;
        temp = first[r1][c1];
       first[r1][c1] = first[r2][c2];
         first[r2][c2] = temp;
    }
       // Reversed matrix
    printf("\nReversed Matrix:\n");
      for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
     return 0;
}
