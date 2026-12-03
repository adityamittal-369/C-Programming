#include<stdio.h>
int main(){
    int marks,attendence,FeePaid;
    scanf("%d %d %d",&marks,&attendence,&FeePaid);
    if(marks>=40){
        if(attendence>=75){
           if(FeePaid==1){
            printf("Pass");
           } else{
            printf("Fees Pending");
           }
        }else{
            printf("Low Attendence");
        }
    }else{
        printf("Fail");
    }
    return 0;
}
