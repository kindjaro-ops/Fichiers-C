#include <stdio.h>
#include <stdlib.h>


double* croissant(double*table,int lim)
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
 return table;
}

double* montain(double* table, int lim)
{
 double* montagne;
 montagne=malloc((lim)*sizeof(double));

 int milieu=lim/2;
 int n=0;
 int i=0;
 int r=1;
 while(i<milieu)
 {
   montagne[i]=table[n];
   n++;
   i++;
   montagne[lim-r]=table[n];
   n++;
   r++;
  }
  double moyenne=(montagne[i-1]+montagne[i])/2;
  printf("moyenne %f\n",moyenne);

   double* montagn;
   montagn=malloc((lim+1)*sizeof(double));
   n=0;
   while(n<i)
   {
    montagn[n]=montagne[n];
    n++;
   }
   montagn[n]=moyenne;
   r=n;
   n++;
   while(r<lim+1)
   {
    montagn[n]=montagne[r];
    r++;
    n++;
   }

 return montagn;
}

void main()
{
  printf("ETU005641\n");
  int n=8;
  double* tableau;
  tableau=malloc(n*sizeof(double));
  tableau[0]=105;
  tableau[1]=7;
  tableau[2]=90;
  tableau[3]=18;
  tableau[4]=55;
  tableau[5]=66;
  tableau[6]=1;
  tableau[7]=1;

  tableau=croissant(tableau,n);
  int lim=0;
   double* result;

   result=malloc((n+1)*sizeof(double));

   result=montain(tableau,n);

   lim=0;
   while(n+1>lim)
  {
    printf("%f\n",result[lim]);
    lim++;
  }
}
