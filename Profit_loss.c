#include <stdio.h>
int main()
{
int cp,sp,p,l;
    scanf("%d",&cp);
    scanf("%d",&sp);
    p = sp - cp;
    l = cp - sp;
    if(cp>sp){
        printf("Loss\n");
        printf("%d",l);
    }
    else if(sp>cp){
        printf("Profit\n");
        printf("%d",p);
    }
    else{
        printf("No Profit No Loss");
    }
    return 0;
}
