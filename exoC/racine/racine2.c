#include <stdio.h>

int main()
{
     int n=29;
     float i=0;
     while(i*i<=n)
    {
     i++;
    }
     if (i*i>n)
     {
      i--;
     }
    while(i*i<=n)
    {
     i+=0.1;
    }
     if (i*i>n)
     {
      i-=0.1;
     }
    while(i*i<=n)
    {
     i+=0.01;
    }
     if (i*i>n)
     {
      i-=0.01;
     }
     printf("%f",i);
}
