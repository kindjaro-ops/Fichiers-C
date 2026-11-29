#include <stdio.h>
#include <stdlib.h>

int* croissant(int*table,int lim)
{
 int n=0;
 int conserv;
 int temoin=0;
 while(temoin==0)
 {
  while(n<lim-1)
  {
   if(table[n]>table[n+1])
   {
    conserv=table[n];
    table[n]=table[n+1];
    table[n+1]=conserv;
   }
   n++;
  }
  n=0;
  temoin=1;
 while(n<lim-1)
 {
  if(table[n]>table[n+1])
  {
   temoin=0;
  }
  n++;
 }
 n=0;
 }
/*
while(n<lim)
{
    printf("r=%d arendre %d\n",n,table[n]);
    n++;
}
*/
 return table;
}


int getfameriny(double cible,int*vola,int lim)
{
 int cases=cible+vola[lim-1];
 int*possible;
 possible=malloc((cases+1)*sizeof(int));
 int n=0;
 while(n<=cases)
 {
  possible[n]=0;
  n++;
 }
 
 n=0;
 possible[0]=1;


int r=0;
while (r < lim)
{
    possible[vola[r]] = 1;
    r++;
}


r=0;
 while(r<lim)
 {
  n=vola[r];
  while(n<=cases)
  {
   if(possible[n-vola[r]]==1)
   {
    possible[n]=1;
   }
   n++;
  }
  r++;
 }
 n=0;
 int casesfinale=0;
 while(n<=cases)
 {
  if(possible[n]==1)
  {
   casesfinale++;
  }
  n++;
 }

 int*propre;
 propre=malloc(casesfinale*sizeof(int));
 n=0;
 r=0;
  while(n<=cases)
 {
  if(possible[n]==1)
  {
   propre[r]=n;
   r++;
  }
  n++;
 }
 n=0;

 propre=croissant(propre,r);

 int plusproche_haut,plusproche_bas;

 int temoin=0;
 int depart=cible;
 while(depart>0 && temoin==0)
 {
  if(possible[depart]==1)
  {
   plusproche_bas=depart;
   temoin=1;
  }
  depart--;
 }
 depart=cible;
 temoin=0;
  while(depart<=cases && temoin==0)
 {
  if(possible[depart]==1)
  {
   plusproche_haut=depart;
   temoin=1;
  }
  depart++;
 }

 double ecart_bas=cible-plusproche_bas;
 double ecart_haut=plusproche_haut-cible;
 if(ecart_haut>ecart_bas)
 {
  return plusproche_bas;
 }
 else
 {
  return plusproche_haut;
 }

}





void main()
{
    int n=3;
    int* volacaisse;
    volacaisse=malloc(n*sizeof(int));

    volacaisse[n-3]=125;
    volacaisse[n-2]=350;
    volacaisse[n-1]=410;

    double fameriny=365;
    volacaisse=croissant(volacaisse,n);
    int result=getfameriny(fameriny,volacaisse,n);


    double* tableau;
    tableau=malloc(3*sizeof(double));
    tableau[0]=fameriny;
    tableau[1]=result;
    tableau[2]=fameriny-result;
    if(tableau[2]<0)
    {
     tableau[2]*=-1;
    }
    int lim=0;
    while(lim<3)
   {
    printf("%f\n",tableau[lim]);
    lim++;
   }

   printf("ETU005641\n");
    
 }
