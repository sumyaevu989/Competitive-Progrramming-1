#include<stdio.h>
int main()
{
    long long int N,M;
    scanf("%lld%lld",&N,&M);//13 12
    N = N%10;///13%10 = 3
    M = M%10;///12%10 = 2
    printf("%lld",N + M);
    return 0;
}
