#include <stdio.h>

void  main()
{
 int n=7;
 int a=n;
 int b=1;
 while(n>=1)
 {
 b*=n;
 n--;
 }
 printf("%d!=%d",a,b);
}
