#include<stdio.h>
#include<math.h>
int main()
{
    int A,B;
    double C;
    scanf("%d%d",&A,&B);
    C = (double)A/B;
    printf("floor %d /%d = .0lf", A,B,floor(C));
    printf("cell %d /%d = .0lf", A,B,cell(C));
    printf("round %d /%d = .0lf", A,B,round(C));
    return 0;
}
