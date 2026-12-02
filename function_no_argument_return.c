#include <stdio.h>
int add()
{
    int a, b;
 printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
 return a + b;
}

int main()
{
    int result;
 result = add();
printf("Sum = %d", result);
 return 0;
}
