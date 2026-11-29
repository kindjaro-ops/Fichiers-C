#include <stdio.h>

int main()
{
    int n=9;
    int m=2;
    int c=0;
    int r=1;
    while(c<m)
    {
     r*=n;
     c++;
    }
    printf("%i",r);
}
