#include <stdio.h>
#define PI 3.14
#define SQUARE(x) (x*x)
int main()
{
    int r = 5;

    printf("Value of PI = %.2f\n", PI);
    printf("Area of Circle = %.2f\n", PI*r*r);
    printf("Square = %d", SQUARE(5));

    return 0;
}