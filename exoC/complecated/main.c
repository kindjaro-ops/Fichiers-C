#include <stdio.h>
int getsum(int first,int second,int third)
{
 int sum=first+second+third;
 return sum;
}
int getprod(int first,int second, int third)
{
 int prod=first*second*third;
 return prod;
}
char prime(int n)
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
    if(temoin==0 && n>1)
    {
     return 'o';
    }
    else
    {
    return 'n';
    }
}
int getinverse(int first,int second, int third)
{
  int inverse=third*100+second*10+first;
  return inverse;
}
int getrest(int haut, int bas)
{
int result=haut/bas;
int rest=haut-(result*bas);
return rest;
}
void main()
{
 int n=10;
 int premier;
 int deuxieme;
 int troisieme;
 int somme;
 int produit;
 while(n<=999)
 {
 premier=n;
 deuxieme=0;
 troisieme=0;
 if(n>=10 && n<100)
 {
 premier=n/10;
 printf("%d",premier);
 deuxieme=n-premier*10;
 printf("%d\n",deuxieme);
 }
 if(n>=100)
 {
 premier=n/100;
 printf("%d",premier);
 deuxieme=(n-premier*100)/10;
 printf("%d",deuxieme);
 troisieme=n-premier*100-deuxieme*10;
 printf("%d\n",troisieme);
 }
 if(deuxieme==0 && troisieme==0)
 {
 printf("%d\n",premier);
 }
 int inverse=getinverse(premier, deuxieme, troisieme);
 printf("inverse = %d\n",inverse);
 int urne=inverse-n;
 printf("inverse-nombre=%d\n",urne);
 if(urne<0)
 {
 urne*=-1;
 }
 int reste=getrest(urne,3);
 if(reste==0)
 {
  printf("ce nombre est divisible par 3\n");
 }
 else
 {
  printf("ce nombre n'est pas divisible par 3\n");
 }
 somme=getsum(premier,deuxieme,troisieme);
 if(n<10)
 {
  deuxieme=1;
  troisieme=1;
 }
 if(n>=10 && n<100)
 {
  troisieme=1;
 }
 produit=getprod(premier,deuxieme,troisieme);
 printf("somme=%d produit=%d\n",somme,produit);

 int primenum=somme+produit;
 printf("somme+produit=%d\n",primenum);

 char confirmation=prime(primenum);

 if(confirmation=='o'&& reste==0)
 {
 printf("ce nombre est premier\n");
 }
 else
 {
 printf("ce nombre n'est pas premier\n");
 }
 n++;
 }
}
