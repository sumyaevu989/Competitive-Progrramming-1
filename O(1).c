#include<stdio.h>
#include<string.h>
int main()
{
    long long int A,B;
    char s;
    scanf("%lld%c%lld",&A,&s,&B);
    if(s=='+')
    {
        printf("%lld",A+B);
    }
    if(s=='-')
    {
        printf("%lld",A-B);
    }
    if(s=='*')
    {
        printf("%lld",A*B);
    }
    if(s=='/')
    {
        printf("%lld",A/B);
    }
    return 0;
}
