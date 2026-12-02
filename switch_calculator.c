#include <stdio.h>
int main()
{
    int a;
    float result,b;
    char op;
    scanf("%d %c %f",&a,&op,&b);
    switch(op){
        case '+':
            result = a + b;
            printf("%.2f",result);
            break;
            case '-':
            result = a - b;
            printf("%.2f",result);
            break;
            case '/':
            result = a / b;
            printf("%.2f",result);
            break;
            case '*':
            result = a * b;
            printf("%.2f",result);
            break;
            default:
        printf("Result = 0");
    } 
    return 0;
}
