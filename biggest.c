#include<stdio.h>
main()
{
    int a,b,c,d,T;
    scanf("%d\n",&T);
    for(d=1;d<=T;d++)
    {
        scanf("%d %d %d",&a,&b,&c);
        if(a>b && a>c)
        {
            printf("Case %d: %d\n",d,a);
        }
        if(b>a && b>c)
        {
            printf("Case %d: %d\n",d,b);
        }
        if(c>a && c>b)
        {
            printf("Case %d: %d\n",d,c);

        }
        if(b==a && b==c)
        {
            printf("Case %d: %d\n",d,a);
        }
        if(b==c)
        {
            if(b>a)
            {

                printf("Case %d: %d\n",d,b);
            }
        }
    }

}
