#include<stdio.h>
int main(){
  int i;
// for loop 
printf("For loop: \n");
for(i=1;i<=5;i++){
printf("%d ",i);
}
// while loop
printf("\n\nWhile loop:\n");
i = 1;
while(i <= 5 ){
printf("%d ",i);
i++;
}
// DO while loop
printf("\n\nDo While loop:\n");
i = 1;
do
{
printf("%d ", i);
i++;
}
while(i <= 5);
return 0;
}
