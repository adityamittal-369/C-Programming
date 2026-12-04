#include<stdio.h>
int main(){
    int a,b,c,d,e;
    int defaultvalue,controlledvalue;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    defaultvalue=a+b*c/d-e;
    controlledvalue=(a+b)*c/(d-e);
    printf("%d\n",defaultvalue);
    printf("%d",controlledvalue);
    return 0;
}
