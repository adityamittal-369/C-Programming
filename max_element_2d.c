#include<stdio.h>
int main(){
    int r,c,a[10][10],max;
    int i,j;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<r;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(j=0;j<c;j++){
        max = a[0][j];
        for(i=1;i<r;i++){
            if(a[i][j]>max){
                max = a[i][j];
            }
        }
        printf("Column %d Maximum Element = %d\n",j+1,max);
    }
    
    return 0;
}
