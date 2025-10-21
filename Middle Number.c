#include<stdio.h>
main()
{
    int a,b,c,max,min,middle;
    scanf("%d %d %d",&a,&b,&c);

    if(a>b && a>c)
    {
        max=a;
    }
    if(b>a&&b>c)
    {
        max=b;
    }
if(c>a&&c>b)
{
    max=c;
}
//
if(a<b && a<c)
    {
        min=a;
    }
    if(b<a&&b<c)
    {
        min=b;
    }
if(c<a&&c<b)
{
    min=c;
}
printf("Max is %d and Min is %d and Middle Number is is %d",max,min,a+b+c-(min+max));
}
