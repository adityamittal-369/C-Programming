#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100],s2[100];
    int choice,i,len;

    printf("Enter first string: ");
    scanf("%99s",s1);

    printf("Enter second string: ");
    scanf("%99s",s2);

    printf("\n1. strlen");
    printf("\n2. strcat");
    printf("\n3. strcpy");
    printf("\n4. strcmp");
    printf("\n5. strrev");

    printf("\nEnter choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            printf("Length = %zu",strlen(s1));
            break;

        case 2:
            strcat(s1,s2);
            printf("Concatenation = %s",s1);
            break;

        case 3:
            strcpy(s1,s2);
            printf("Copied String = %s",s1);
            break;

        case 4:
            if(strcmp(s1,s2)==0)
                printf("Strings are Equal");
            else
                printf("Strings are Not Equal");
            break;

        case 5:
            len=strlen(s1);

            for(i=0;i<len/2;i++)
            {
                char temp=s1[i];
                s1[i]=s1[len-i-1];
                s1[len-i-1]=temp;
            }

            printf("Reverse = %s",s1);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}