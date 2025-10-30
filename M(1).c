#include<stdio.h>
int main()
{
    char X;
    scanf("%c",&X);
    if(X>='A'&&X<='Z')
    {
        printf("ALPHA\nIS CAPITAL\n");
    }
    if(X>='a'&&X<='z')
    {
        printf("ALPHA\nIS SMALL\n");
    }
    if(X>='0'&&X<='9')
    {
        printf("IS DIGIT");
    }
    return 0;
}
