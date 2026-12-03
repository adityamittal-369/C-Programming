#include<stdio.h>
int main(){
    int i,num,sum,n;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&num);
        sum = 0;
        while(num > 0){
            sum = sum + num % 10;
            num = num/10;
        }
        printf("%d\n",sum);
    }
    return 0;
}
