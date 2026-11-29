#include <stdio.h>
char premier (int n)
{
    int i=1;
    double a=2.0;
    int result;
    double reste;
    int temoin=0;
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
     a++;
     }
    if(temoin==0)
    {
     return 'o';
    }
    else
    {
    return 'n';
    }
}
int getrest(int haut, int bas)
{
int result=haut/bas;
int rest=haut-(result*bas);
return rest;
}
void main()
{
    int n=getrest(17,3);
    printf("%d",n);

}
