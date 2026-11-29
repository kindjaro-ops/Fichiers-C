#include <stdio.h>
int main()
{
    int n=30;
    int i;
    double a=2.0;
    double b;
    int c;
    int v=0;

    while(n>=2)
    {
    while(i*i<=n)
    {
     i++;
    }
     if (i*i>n)
     {
      i--;
     }
     while(a<=i)
     {
      b=n/a;
      c=n/a;
      if(b-c==0)
      {
       v=1;
      }
      a++;
     }
     if(v==0)
     {
      printf("%d est premier\n",n);
      break;
     }
     n--;
     a=2.0;
     i=0;
     v=0;
    }
}

