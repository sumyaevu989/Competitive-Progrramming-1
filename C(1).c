#include<stdio.h>
int main()
{
    long long int X,Y,c;
    scanf("%lld%lld", &X,&Y);

    printf("%lld + %lld = %lld\n", X,Y,c = X + Y);
    printf("%lld * %lld = %lld\n", X,Y,c = X * Y);
    printf("%lld - %lld = %lld\n", X,Y,c = X - Y);
    return 0;

}
