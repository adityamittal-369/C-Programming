#include<stdio.h>
int main(){
   int r,c,a[10][10],temp;
    int i,j,k;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c-1;j++){
            for(k=j+1;k<c;k++){
                if(a[i][j]>a[i][k]){
                  temp = a[i][j];
                  a[i][j] = a[i][k];
                  a[i][k] = temp;         
                }
            }
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
