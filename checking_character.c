#include <stdio.h>
int main()
{
char a;
    scanf("%c",&a);
    if(a>='0'&&a<='9'){
        printf("Digit");
    }
    else if(a>='A' && a<='Z'){
        printf("UPPER CASE");
    }
    else if(a>='a' && a<='z'){
        printf("lower case");
    }
    else{
        printf("Special character");
    }
    return 0;
}
