#include<stdio.h>

int main()
{
    int a,b,c,d,n,myLcm;
    scanf("%d",&n);
    int array[n];
    for(b=1;b<=12;b++)
    {
       array[b]=0;
    }
    for(a=1;a<=n;a++)
    {   if(n%a==0)
    {          array[a]=a;
                //printf("%d ",a);

    }

    }

    for(b=1;b<=12;b++)
    {
       //printf("%d ",array[b]);
    }
    printf("\n\n");
    for(c=1;c<n;c++)
    {
        for(d=1;d<=n;d++)
        {

            {

               if( lcm(array[c],array[d],n))
               {
                   printf("(%d,%d) ",array[c],array[d]);
               }
            }
        }
    }
}

int lcm(int n1,int n2,int n)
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
if(myLcm==n)
    return 1;
return 0;

    }


