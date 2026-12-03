#include <stdio.h>
int main()
{
    // rotation of matrix in 1d.
    int n,i,j,temp;
    scanf("%d",&n);
    printf("\n======\n");
    int first[n];
    for(i=0;i<n;i++){
        scanf("%d",&first[i]);
    }
    printf("\n==========\n");
    for(i=0;i<n;i++){
        printf("%d ",first[i]);
    }
    printf("\n==========\n");
    for(i=0;i<n/2;i++){
        temp = first[i];
        first[i] = first[n-1-i];
        first[n-1-i] = temp; 
    }
     printf("\n==========\n");
     for(i=0;i<n;i++){
        printf("%d ",first[i]);
    }
     printf("\n==========\n");
}
