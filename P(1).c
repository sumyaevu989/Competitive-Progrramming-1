#include<stdio.h>
#include<math.h>
int main()
{
    long long int X, count ,first;
    scanf("%lld",&X);
    count =  log10(X);
    first = X/pow(10,count);
    if(first%2==0)
    {
        printf("EVEN");
    }else
    {
        printf("ODD");
    }
    return 0;
}
