#include<stdio.h>
#include<string.h>
int main()
{
    int a, b, c[101];
    scanf("%d",&b);
    getchar();
    for(a=1;a<=b;a++)
    {
        gets(c);
        printf("Case %d: ",a);
        printf("%s\n",strupr(c));
    }
}
