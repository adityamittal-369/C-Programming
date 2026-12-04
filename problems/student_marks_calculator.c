#include<stdio.h>
int main(){
    int maths;
    printf("enter number in maths: ");
    scanf("%d",&maths);
    int english;
    printf("enter number in englih: ");
    scanf("%d",&english);
    int computerscience;
    printf("enter number in computer science: ");
    scanf("%d",&computerscience);
    int total=maths+computerscience+english;
      float average=total/3.0;
     printf("average=%.2f\n",average);
     printf("total=%d\n",total);
     
     return 0;

}
