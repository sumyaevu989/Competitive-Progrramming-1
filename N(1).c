#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    if(ch>=97&&ch<=122)
    {
        int s = ch;
        printf("%c",s-32);
    }
    else{
        int s =ch;
        printf("%c",s+32);
    }
    return 0;
}
