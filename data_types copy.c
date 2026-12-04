#include <stdio.h>
int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 25.55;

    printf("Size of int = %zu\n",sizeof(a));
    printf("Size of float = %zu\n",sizeof(b));
    printf("Size of char = %zu\n",sizeof(c));
    printf("Size of double = %zu\n",sizeof(d));

    short int x = 10;
    long int y = 1000;

    printf("Short int = %zu\n",sizeof(x));
    printf("Long int = %zu\n",sizeof(y));

    return 0;
}