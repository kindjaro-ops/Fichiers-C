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


void  main()
{
int diviseur=2;
int n=10010;
int b=n;
char p;
int rest=0;
int k=0;
while(diviseur<=n && n>=diviseur)
 {
  p=premier(diviseur);
  if(p=='o')
  {
   rest=getrest(n,diviseur);
   while(rest==0)
   {
    n/=diviseur;
    k++;
    rest=getrest(n,diviseur);
   }
   if(k==0){}
   else
   {
   printf("%d divise %d %dfois\n",diviseur,b,k);
   }
   k=0;
  }
  diviseur++;
 }
}
