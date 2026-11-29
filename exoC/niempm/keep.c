#include <stdio.h>

void  main()
{
    int n=2;
    int i;
    double a=2.0;
    int result;
    double reste;
    int temoin=0;
    int d;
    int k;
    while(k<100001)
    {
    i=1;
    a=2.0;
    temoin=0;
     while(i*i<=n)
    {
     i++;
    }
     i--;
     while(a<=i && temoin==0)
     {
     result=n/a;
     reste=n-(a*result);
     if(reste==0)
     {
     temoin=1;
     }
     a=a+1.0;
     }
    if(temoin==0)
    {
      d=n;
      k++;
    }
    n++;
    }
    printf("%d est le %de nombre premier\n",d,k);
}


