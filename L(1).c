#include<stdio.h>
#include<string.h>
int main()
{
    char s[100],t[100],u[100],v[100];
    scanf("%s%s\n",&s,&t);
    scanf("%s%s\n",&u,&v);
    if (strcmp(t,v)==0)
    {
        printf("ARE Brothers\n");
    }else
    {
        printf("NOT");
    }
    return 0;
}
