#include<stdio.h>

int main()
{
    int a,b,c,d,n,myLcm,ans=0;
    scanf("%d",&n);
    int array[n];
    for(a=1;a<=n;a++)
    {
        if(n%a==0)
        {
            array[a]=a;
        }
        else

        {
            array[a]=0;
        }

    }
   /* for(a=1;a<=n;a++)
    {
        printf("%d ",array[a]);
    }*/
    for(a=1;a<=n;a++)
    {
        if(array[a]!=0)
        {
            for(b=112
                ;b<=a;b++)
            {
                if(lcm(array[a],array[b],n))
                {
                    printf("(%d,%d) ",array[a],array[b]);
                    ans++;
                }
            }
        }
    }
printf("%d \n",ans);
}
lcm(int n1,int n2,int num)
{
     int e,f,gcd,myLcm;
      e=n1;
        if(n1>n2)
        {
            e=n2;
        }
        for(int f=1;f<=e;f++)
        {
            if(n1%f==0 && n2%f==0)
            {
                gcd=f;
            }
        }
        myLcm=(n1*n2)/gcd;
        //printf("Gcd of %d %d is %d and LCM is %d",n1,n2,gcd,myLcm);
if(myLcm==num)
    return 1;
return 0;

    }

