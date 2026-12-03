#include <stdio.h>
int main()
{
    // Matrix is Sparse(2d)
int a[10][10] , r,c;
int i,j,zero = 0,total;
scanf("%d %d",&r,&c);
total = r*c;
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&a[i][j]);
        if(a[i][j]==0){
            zero++;
        }
    }
}
printf("Zero Elements = %d\n",zero);
printf("Total Elements = %d\n",total);
if(a[i][j]*2>total){
    printf("Sparse Matrix\n");
}
else{
    printf("Not a Sparse matrix\n");
}
return 0;
}
